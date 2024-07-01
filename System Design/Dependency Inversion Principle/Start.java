public class Start {
    public static void main(String[] args) {
        // Generating PDF report
        ReportGenerator pdfReportGenerator = new PDFReportGenerator();
        ReportService pdfReportService = new ReportService(pdfReportGenerator);
        pdfReportService.generateReport();

        // Generating CSV report
        ReportGenerator csvReportGenerator = new CSVReportGenerator();
        ReportService csvReportService = new ReportService(csvReportGenerator);
        csvReportService.generateReport();
    }
}
