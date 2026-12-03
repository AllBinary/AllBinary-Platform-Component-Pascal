(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.log*)

(*jclass FileLog extends Object*)
TYPE
  FileLog* = POINTER TO FileLogDesc;
  FileLogDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  FileLog__sinit: BOOLEAN;
  FileLog__sv_stringUtil*: Object;
  FileLog__sv_logLength*: LONGINT;
  FileLog__sv_logPath*: Object;
  FileLog__sv_extension*: Object;
  FileLog__sv_fileName*: Object;
  FileLog__sv_backupFileName*: Object;
  FileLog__sv_ORG_ALLBINARY*: Object;
  FileLog__sv_firstTime*: BOOLEAN;
  FileLog__sv_logFile*: Object;
  FileLog__sv_logFileBak*: Object;
  FileLog__sv_fileOut*: Object;
  FileLog__sv_backupIndex*: INTEGER;
PROCEDURE FileLog__sget_stringUtil*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_stringUtil END FileLog__sget_stringUtil;
PROCEDURE FileLog__sset_stringUtil*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_stringUtil := v; RETURN v END FileLog__sset_stringUtil;
PROCEDURE FileLog__sget_logLength*(): LONGINT; BEGIN FileLog__clinit(); RETURN FileLog__sv_logLength END FileLog__sget_logLength;
PROCEDURE FileLog__sset_logLength*(v: LONGINT): LONGINT; BEGIN FileLog__clinit(); FileLog__sv_logLength := v; RETURN v END FileLog__sset_logLength;
PROCEDURE FileLog__sget_logPath*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_logPath END FileLog__sget_logPath;
PROCEDURE FileLog__sset_logPath*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_logPath := v; RETURN v END FileLog__sset_logPath;
PROCEDURE FileLog__sget_extension*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_extension END FileLog__sget_extension;
PROCEDURE FileLog__sset_extension*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_extension := v; RETURN v END FileLog__sset_extension;
PROCEDURE FileLog__sget_fileName*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_fileName END FileLog__sget_fileName;
PROCEDURE FileLog__sset_fileName*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_fileName := v; RETURN v END FileLog__sset_fileName;
PROCEDURE FileLog__sget_backupFileName*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_backupFileName END FileLog__sget_backupFileName;
PROCEDURE FileLog__sset_backupFileName*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_backupFileName := v; RETURN v END FileLog__sset_backupFileName;
PROCEDURE FileLog__sget_ORG_ALLBINARY*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_ORG_ALLBINARY END FileLog__sget_ORG_ALLBINARY;
PROCEDURE FileLog__sset_ORG_ALLBINARY*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_ORG_ALLBINARY := v; RETURN v END FileLog__sset_ORG_ALLBINARY;
PROCEDURE FileLog__sget_firstTime*(): BOOLEAN; BEGIN FileLog__clinit(); RETURN FileLog__sv_firstTime END FileLog__sget_firstTime;
PROCEDURE FileLog__sset_firstTime*(v: BOOLEAN): BOOLEAN; BEGIN FileLog__clinit(); FileLog__sv_firstTime := v; RETURN v END FileLog__sset_firstTime;
PROCEDURE FileLog__sget_logFile*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_logFile END FileLog__sget_logFile;
PROCEDURE FileLog__sset_logFile*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_logFile := v; RETURN v END FileLog__sset_logFile;
PROCEDURE FileLog__sget_logFileBak*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_logFileBak END FileLog__sget_logFileBak;
PROCEDURE FileLog__sset_logFileBak*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_logFileBak := v; RETURN v END FileLog__sset_logFileBak;
PROCEDURE FileLog__sget_fileOut*(): Object; BEGIN FileLog__clinit(); RETURN FileLog__sv_fileOut END FileLog__sget_fileOut;
PROCEDURE FileLog__sset_fileOut*(v: Object): Object; BEGIN FileLog__clinit(); FileLog__sv_fileOut := v; RETURN v END FileLog__sset_fileOut;
PROCEDURE FileLog__sget_backupIndex*(): INTEGER; BEGIN FileLog__clinit(); RETURN FileLog__sv_backupIndex END FileLog__sget_backupIndex;
PROCEDURE FileLog__sset_backupIndex*(v: INTEGER): INTEGER; BEGIN FileLog__clinit(); FileLog__sv_backupIndex := v; RETURN v END FileLog__sset_backupIndex;
PROCEDURE FileLog__clinit*();
BEGIN
    IF FileLog__sinit THEN RETURN END;
    FileLog__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_logLength := 33000000;
    FileLog__sv_logPath := jr_strx("g:\\log\\");
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_extension := String__new_1__hT(jr_str("dat"));
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_fileName := String__new_1__hT(jr_concat(jr_str("log."), FileLog__sget_extension()));
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_backupFileName := jm_concat_1__hT__cString(FileLog__sget_fileName(), jr_str(".bak"));
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_ORG_ALLBINARY := jr_str("org.allbinary: ");
    IF jr_exc # NIL THEN RETURN END;
    FileLog__sv_firstTime := TRUE;
    FileLog__sv_logFile := File__new_2__hTT(FileLog__sget_logPath(), FileLog__sget_fileName());
    IF jr_exc # NIL THEN RETURN END;
END FileLog__clinit;
PROCEDURE FileLog__initFields*(this: FileLog);
BEGIN
END FileLog__initFields;
PROCEDURE FileLog__init_0__p*(this: FileLog);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileLog__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileLog__init_0__p;
PROCEDURE FileLog__new_0__p*(): Object;
  VAR this: FileLog;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileLog__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileLog__new_0__p;
PROCEDURE FileLog__s_createLogFile_0__p*(): BOOLEAN;
  VAR
    l_raFile: Object;
    l_canWrite: BOOLEAN;
    l_e: Object;
    jres_N71032: Object;
    jexc_N71032: Object;
    jtbrk_N71032: BOOLEAN;
    jtcont_N71032: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N71032();
  BEGIN
            jr_setget(FileLog__sget_logFile(), File__new_2__hTT(FileLog__uget_logPath(NIL), FileLog__uget_fileName(NIL)));
            IF jr_exc # NIL THEN RETURN END;
            IF (~FileLog__sget_firstTime()) THEN
                jr_setget(FileLog__sget_fileOut(), BufferedWriter__new_1__hO(FileWriter__new_1__hO(FileLog__uget_logFile(NIL))));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_setget(FileLog__sget_firstTime(), FALSE);
                IF jr_exc # NIL THEN RETURN END;
                l_raFile := RandomAccessFile__new_2__hOT(FileLog__uget_logFile(NIL), jr_str("rw"));
                IF jr_exc # NIL THEN RETURN END;
                jm_seek_1__hI__cRandomAccessFile(l_raFile, jm_length_0__h__cRandomAccessFile(l_raFile));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(FileLog__sget_fileOut(), BufferedWriter__new_1__hO(FileWriter__new_1__hU(jm_getFD_0__h__cRandomAccessFile(l_raFile))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_canWrite := jm_canWrite_0__h__cFile(FileLog__sget_logFile());
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_canWrite; jret := TRUE; RETURN;
  END jtry_N71032;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        jtbrk_N71032 := FALSE; jtcont_N71032 := FALSE; jres_N71032 := NIL;
        jtry_N71032(); jres_N71032 := jr_takeExc();
        IF jres_N71032 # NIL THEN
            jexc_N71032 := jr_excObj(jres_N71032);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N71032) THEN
                l_e := jexc_N71032;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Error Creating Log: "), jr_strO(l_e)));
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71032);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END FileLog__s_createLogFile_0__p;
PROCEDURE FileLog__s_createLogFileBackup_0__p*(): BOOLEAN;
  VAR
    l_stringMaker: Object;
    l_line: Object;
    l_tmpOut: Object;
    l_tmpIn: Object;
    l_e: Object;
    jres_N71574: Object;
    jexc_N71574: Object;
    jtbrk_N71574: BOOLEAN;
    jtcont_N71574: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N71574();
  BEGIN
            l_stringMaker := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jr_setget(FileLog__sget_logFileBak(), File__new_2__hTT(FileLog__uget_logPath(NIL), jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, FileLog__uget_backupFileName(NIL)), jgetf_PERIOD__cCommonSeps(CommonSeps__s_getInstance_0__h())), FileLog__uget_backupIndex(NIL)))));
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_isFile_0__h__cFile(FileLog__sget_logFileBak()) DO
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(FileLog__sget_backupIndex(), FileLog__sget_backupIndex() + 1);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN END;
                jr_setget(FileLog__sget_logFileBak(), File__new_2__hTT(FileLog__uget_logPath(NIL), jm_toString_0__h__cStringMaker(jm_appendint_1__hI__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, FileLog__uget_backupFileName(NIL)), jgetf_PERIOD__cCommonSeps(CommonSeps__s_getInstance_0__h())), FileLog__uget_backupIndex(NIL)))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_line := jr_str("");
            IF jr_exc # NIL THEN RETURN END;
            l_tmpOut := BufferedWriter__new_1__hO(FileWriter__new_1__hO(FileLog__uget_logFileBak(NIL)));
            IF jr_exc # NIL THEN RETURN END;
            l_tmpIn := BufferedReader__new_1__hO(FileReader__new_1__hO(FileLog__uget_logFile(NIL)));
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_ready_0__h__cBufferedReader(l_tmpIn) DO
                IF jr_exc # NIL THEN RETURN END;
                l_line := jm_readLine_0__h__cBufferedReader(l_tmpIn);
                IF jr_exc # NIL THEN RETURN END;
                jm_write_3__hTII__cBufferedWriter(l_tmpOut, l_line, 0, jm_length_0__h__cString(l_line));
                IF jr_exc # NIL THEN RETURN END;
                jm_newLine_0__h__cBufferedWriter(l_tmpOut);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cBufferedWriter(l_tmpOut);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cBufferedWriter(l_tmpOut);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_0__h__cBufferedReader(l_tmpIn);
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_0__h__cFile(FileLog__sget_logFile());
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N71574;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        jtbrk_N71574 := FALSE; jtcont_N71574 := FALSE; jres_N71574 := NIL;
        jtry_N71574(); jres_N71574 := jr_takeExc();
        IF jres_N71574 # NIL THEN
            jexc_N71574 := jr_excObj(jres_N71574);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N71574) THEN
                l_e := jexc_N71574;
            jm_println_1__hT__cPrintStream(System__sget_out(), jr_concat(jr_str("Error Creating Backup: "), jr_strO(l_e)));
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N71574);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END FileLog__s_createLogFileBackup_0__p;
PROCEDURE FileLog__s_put_3__pTOT*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object): Object;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileLog__s_put_4__hTOTN(l_specialMessage, l_anyType, l_functionName, NIL);
    RETURN NIL;
END FileLog__s_put_3__pTOT;
PROCEDURE FileLog__s_put_4__pTOTO*(l_specialMessage: Object; l_anyType: Object; l_functionName: Object; l_exception: Object): Object;
  VAR
    l_length: LONGINT;
    l_className: Object;
    l_message: Object;
    l_e: Object;
    jres_N72679: Object;
    jexc_N72679: Object;
    jtbrk_N72679: BOOLEAN;
    jtcont_N72679: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72679();
  BEGIN
            IF (FileLog__sget_firstTime() = TRUE) THEN
                FileLog__s_createLogFileBackup_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (FileLog__u_createLogFile_0__h(NIL) = FALSE) THEN
                    jretv := String__new_1__hT(jr_str("Log File Creation Error")); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_length := jm_length_0__h__cFile(FileLog__sget_logFile());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_length > FileLog__sget_logLength()) THEN
                IF ((~(FileLog__u_createLogFileBackup_0__h(NIL))) OR (FileLog__u_createLogFile_0__h(NIL) = FALSE)) THEN
                    jretv := String__new_1__hT(jr_str("Couldn't Create a Backup file")); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_className := String__new_1__hT(jgetf_NULL_STRING__cStringUtil(FileLog__uget_stringUtil(NIL)));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_functionName = NIL) THEN
                l_functionName := String__new_1__hT(jgetf_NULL_STRING__cStringUtil(FileLog__sget_stringUtil()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_specialMessage = NIL) THEN
                l_specialMessage := String__new_1__hT(jgetf_NULL_STRING__cStringUtil(FileLog__sget_stringUtil()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getName_0__h__cClass(jr_classOf(l_anyType)) # NIL) THEN
                l_className := String__new_1__hT(jm_getName_0__h__cClass(jr_classOf(l_anyType)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_message := jm_get_4__hTTTO__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage, l_exception);
            IF jr_exc # NIL THEN RETURN END;
            jm_write_3__hTII__cBufferedWriter(FileLog__sget_fileOut(), l_message, 0, jm_length_0__h__cString(l_message));
            IF jr_exc # NIL THEN RETURN END;
            jm_newLine_0__h__cBufferedWriter(FileLog__sget_fileOut());
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cBufferedWriter(FileLog__sget_fileOut());
            IF jr_exc # NIL THEN RETURN END;
            jretv := String__new_1__hT(jr_concat(FileLog__sget_ORG_ALLBINARY(), l_message)); jret := TRUE; RETURN;
  END jtry_N72679;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72679 := FALSE; jtcont_N72679 := FALSE; jres_N72679 := NIL;
        jtry_N72679(); jres_N72679 := jr_takeExc();
        IF jres_N72679 # NIL THEN
            jexc_N72679 := jr_excObj(jres_N72679);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72679) THEN
                l_e := jexc_N72679;
            RETURN String__new_1__hT(jr_concat(jr_str("Error: "), jr_strO(l_e)));
            ELSE
                jr_throw(jres_N72679);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END FileLog__s_put_4__pTOTO;
PROCEDURE FileLog__s_put_3__pTTT*(l_specialMessage: Object; l_className: Object; l_functionName: Object): Object;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileLog__s_put_4__hTTTN(l_specialMessage, l_className, l_functionName, NIL);
    RETURN NIL;
END FileLog__s_put_3__pTTT;
PROCEDURE FileLog__s_put_4__pTTTO*(l_specialMessage: Object; l_className: Object; l_functionName: Object; l_exception: Object): Object;
  VAR
    l_length: LONGINT;
    l_message: Object;
    l_e: Object;
    jres_N73854: Object;
    jexc_N73854: Object;
    jtbrk_N73854: BOOLEAN;
    jtcont_N73854: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73854();
  BEGIN
            IF (FileLog__sget_firstTime() = TRUE) THEN
                FileLog__s_createLogFileBackup_0__h();
                IF jr_exc # NIL THEN RETURN END;
                IF (FileLog__u_createLogFile_0__h(NIL) = FALSE) THEN
                    jretv := String__new_1__hT(jr_str("Log File Creation Error")); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_length := jm_length_0__h__cFile(FileLog__sget_logFile());
            IF jr_exc # NIL THEN RETURN END;
            IF (l_length > FileLog__sget_logLength()) THEN
                IF ((~(FileLog__u_createLogFileBackup_0__h(NIL))) OR (FileLog__u_createLogFile_0__h(NIL) = FALSE)) THEN
                    jretv := String__new_1__hT(jr_str("Couldn't Create a Backup file")); jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_functionName = NIL) THEN
                l_functionName := String__new_1__hT(jgetf_NULL_STRING__cStringUtil(FileLog__sget_stringUtil()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_specialMessage = NIL) THEN
                l_specialMessage := String__new_1__hT(jgetf_NULL_STRING__cStringUtil(FileLog__sget_stringUtil()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_message := jm_get_4__hTTTO__cLogFormatUtil(LogFormatUtil__s_getInstance_0__h(), l_className, l_functionName, l_specialMessage, l_exception);
            IF jr_exc # NIL THEN RETURN END;
            jm_write_3__hTII__cBufferedWriter(FileLog__sget_fileOut(), l_message, 0, jm_length_0__h__cString(l_message));
            IF jr_exc # NIL THEN RETURN END;
            jm_newLine_0__h__cBufferedWriter(FileLog__sget_fileOut());
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cBufferedWriter(FileLog__sget_fileOut());
            IF jr_exc # NIL THEN RETURN END;
            jretv := String__new_1__hT(jr_concat(FileLog__sget_ORG_ALLBINARY(), l_message)); jret := TRUE; RETURN;
  END jtry_N73854;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73854 := FALSE; jtcont_N73854 := FALSE; jres_N73854 := NIL;
        jtry_N73854(); jres_N73854 := jr_takeExc();
        IF jres_N73854 # NIL THEN
            jexc_N73854 := jr_excObj(jres_N73854);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73854) THEN
                l_e := jexc_N73854;
            RETURN String__new_1__hT(jr_concat(jr_str("Error: "), jr_strO(l_e)));
            ELSE
                jr_throw(jres_N73854);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END FileLog__s_put_4__pTTTO;
PROCEDURE FileLog__s_getFilePath_0__p*(): Object;
BEGIN
    FileLog__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jr_concat(FileLog__sget_logPath(), FileLog__sget_fileName());
    RETURN NIL;
END FileLog__s_getFilePath_0__p;

