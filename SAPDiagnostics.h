#import <Foundation/Foundation.h>

#if SAP_DIAGNOSTICS
// Appends to tmp/SafariPicker.log in Safari's data container
void SAPLogToFile(NSString *format, ...) NS_FORMAT_FUNCTION(1, 2);
#define SAPLog(fmt, ...) SAPLogToFile(fmt, ##__VA_ARGS__)
#else
#define SAPLog(fmt, ...)
#endif
