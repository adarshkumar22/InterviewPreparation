#include <iostream>
#include <vector>
#include <string>
#include <mutex>

// Forward Declarations
class User;
class Post;
class Comment;
class Question;
class Answer;

// Observer Pattern - Notification System
class Observer {
public:
    virtual void update(const std::string& message) = 0;
};

class NotificationSystem : public Observer {
public:
    void update(const std::string& message) override {
        std::cout << "Notification: " << message << std::endl;
    }
};

// Singleton Pattern - Database Connection
class DatabaseConnection {
private:
    static DatabaseConnection* instance;
    DatabaseConnection() {} // Private constructor for singleton
    mutex mtx;
public:
    static DatabaseConnection* getInstance() {
        if(!instance) {
            mtx.lock();
            if (!instance) {
                instance = new DatabaseConnection();
            }
            mtx.unlock();
        }
        return instance;
    }

    void connect() {
        std::cout << "Connected to database." << std::endl;
    }
};

DatabaseConnection* DatabaseConnection::instance = nullptr;

// Factory Pattern - For creating posts
class PostFactory {
public:
    static Post* createPost(const std::string& type, const std::string& content, User* author);
};

class Observable {
protected:
    virtual void notify() = 0;
};

// Base User Class
class User: public Observable {
private:
    int userID;
    std::string username;
    std::string email;
    int reputationPoints;
    NotificationSystem notificationSystem;

public:
    User(int id, const std::string& name, const std::string& mail)
        : userID(id), username(name), email(mail), reputationPoints(0) {}

    void postQuestion(const std::string& questionText, const std::vector<std::string>& tags);
    void postAnswer(Question* question, const std::string& answerText);
    void votePost(Post* post, bool isUpvote);

    void notify(const std::string& message) {
        notificationSystem.update(message);
    }
};

// Base Post Class
class Post {
protected:
    int postID;
    std::string content;
    User* author;
    std::vector<Comment> comments;
    std::vector<int> votes;
    static int postCounter;
    std::mutex postMutex; // Mutex for thread safety

public:
    Post(const std::string& content, User* author)
        : postID(++postCounter), content(content), author(author) {}

    virtual void addComment(const std::string& text, User* user);
    virtual void addVote(bool isUpvote, User* user);

    virtual ~Post() = default; // Virtual destructor for proper cleanup
};

int Post::postCounter = 0;

// Derived Question Class
class Question : public Post {
private:
    std::vector<Answer*> answers;
    std::vector<std::string> tags;

public:
    Question(const std::string& content, User* author, const std::vector<std::string>& tags)
        : Post(content, author), tags(tags) {}

    void addAnswer(const std::string& answerText, User* user);
    void markAnswerAccepted(Answer* answer);
};

// Derived Answer Class
class Answer : public Post {
private:
    bool isAccepted;

public:
    Answer(const std::string& content, User* author)
        : Post(content, author), isAccepted(false) {}

    void markAccepted() {
        isAccepted = true;
    }
};

// Comment Class
class Comment {
private:
    int commentID;
    std::string content;
    User* author;
    static int commentCounter;

public:
    Comment(const std::string& content, User* user)
        : commentID(++commentCounter), content(content), author(user) {}

    void edit(const std::string& newContent) {
        content = newContent;
    }
};

int Comment::commentCounter = 0;

// Implementation of Factory Pattern
Post* PostFactory::createPost(const std::string& type, const std::string& content, User* author) {
    if (type == "Question") {
        return new Question(content, author, {});  // Assume empty tags for simplicity
    } else if (type == "Answer") {
        return new Answer(content, author);
    }
    return nullptr;
}

// Decorator Pattern - For enhancing posts with additional functionalities
class PostDecorator : public Post {
protected:
    Post* decoratedPost;

public:
    PostDecorator(Post* post) : Post(post->content, post->author), decoratedPost(post) {}

    void addComment(const std::string& text, User* user) override {
        decoratedPost->addComment(text, user);
    }

    void addVote(bool isUpvote, User* user) override {
        decoratedPost->addVote(isUpvote, user);
    }
};

// Observer, Singleton, Factory, Abstract Factory, Decorator, Strategy
