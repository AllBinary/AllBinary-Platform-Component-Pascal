(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.sql*)

(*jclass AbSqlTableUtil extends Object*)
TYPE
  AbSqlTableUtil* = POINTER TO AbSqlTableUtilDesc;
  AbSqlTableUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_EXTENSION*: Object;
    f_END*: Object;
    f_SAVING_BACKUP_PATH*: Object;
    f_FILE_LABEL*: Object;
    f_METHOD_RESTORE_TABLE*: Object;
    f_METHOD_BACKUP_TABLE*: Object;
    f_METHOD_BACKUP_FILE*: Object;
    f_METHOD_GET_OUTPUT_STREAM*: Object;
    f_TABLE_CREATION_SUCCESS*: Object;
    f_DROPPED_SUCCESS*: Object;
    f_SAVING*: Object;
    f_APPENDING*: Object;
    f_TABLE_LABEL*: Object;
    f_BACKUP_SUCCESS*: Object;
    f_ERROR_CREATING*: Object;
    f_TOTAL_LABEL*: Object;
    f_SECTION_LABEL*: Object;
    f_DASH*: Object;
    f_PORTION_RESTORED*: Object;
    f_specialCharArray*: JIntArray;
    f_NEW_LINE*: Object;
    f_stringUtil*: Object;
    f_commonStrings*: Object;
    f_commonSeps*: Object;
    f_sqlStrings*: Object;
  END;
VAR
  AbSqlTableUtil__sinit: BOOLEAN;
  AbSqlTableUtil__sv_instance*: Object;
PROCEDURE AbSqlTableUtil__sget_instance*(): Object; BEGIN AbSqlTableUtil__clinit(); RETURN AbSqlTableUtil__sv_instance END AbSqlTableUtil__sget_instance;
PROCEDURE AbSqlTableUtil__sset_instance*(v: Object): Object; BEGIN AbSqlTableUtil__clinit(); AbSqlTableUtil__sv_instance := v; RETURN v END AbSqlTableUtil__sset_instance;
PROCEDURE AbSqlTableUtil__clinit*();
BEGIN
    IF AbSqlTableUtil__sinit THEN RETURN END;
    AbSqlTableUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbSqlTableUtil__sv_instance := AbSqlTableUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlTableUtil__clinit;
PROCEDURE AbSqlTableUtil__initFields*(this: AbSqlTableUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_EXTENSION := jr_str(".adb");
    IF jr_exc # NIL THEN RETURN END;
    this.f_END := jr_strx("')\n");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SAVING_BACKUP_PATH := jr_str("Saving Backup: Path: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FILE_LABEL := jr_str(" File: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_RESTORE_TABLE := jr_str("restoreTable()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_BACKUP_TABLE := jr_str("backupTable()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_BACKUP_FILE := jr_str("backupFile()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_METHOD_GET_OUTPUT_STREAM := jr_str("getOutputStream()");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TABLE_CREATION_SUCCESS := jr_str("Table Creation Successful: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DROPPED_SUCCESS := jr_str(" Dropped Successfully");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SAVING := jr_str("Saving: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_APPENDING := jr_str("Appending: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TABLE_LABEL := jr_str("Table: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_BACKUP_SUCCESS := jr_str(" Backup Success");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ERROR_CREATING := jr_str("Error Creating: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL_LABEL := jr_str(" Total: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SECTION_LABEL := jr_str(" Section: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DASH := jr_str(" - ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PORTION_RESTORED := jr_str(" Portion Restored");
    IF jr_exc # NIL THEN RETURN END;
    this.f_specialCharArray := jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(3), 0, 10), 1, 12), 2, 13);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEW_LINE := jr_strx("\\n");
    IF jr_exc # NIL THEN RETURN END;
    this.f_stringUtil := StringUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_sqlStrings := SqlStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbSqlTableUtil__initFields;
PROCEDURE AbSqlTableUtil__init_0__p*(this: AbSqlTableUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbSqlTableUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbSqlTableUtil__init_0__p;
PROCEDURE AbSqlTableUtil__new_0__p*(): Object;
  VAR this: AbSqlTableUtil;
BEGIN
    AbSqlTableUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbSqlTableUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbSqlTableUtil__new_0__p;
PROCEDURE AbSqlTableUtil__s_getInstance_0__p*(): Object;
BEGIN
    AbSqlTableUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbSqlTableUtil__sget_instance();
    RETURN NIL;
END AbSqlTableUtil__s_getInstance_0__p;
PROCEDURE (VAR this: AbSqlTableUtilDesc) m_getOutputStream_2__pTT_rO*(l_backupPath: Object; l_tableName: Object): Object, EXTENSIBLE;
  VAR
    l_fileName: Object;
    l_backupFilePath: Object;
    l_backupFile: Object;
    l_outputStream: Object;
    l_e: Object;
    jres_N77762: Object;
    jexc_N77762: Object;
    jtbrk_N77762: BOOLEAN;
    jtcont_N77762: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77762();
  BEGIN
            l_fileName := jr_concat(l_tableName, this.f_EXTENSION);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_SAVING, l_tableName), this.jself, this.f_METHOD_GET_OUTPUT_STREAM);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_backupFilePath := AbPath__new_2__hTT(l_backupPath, l_fileName);
            IF jr_exc # NIL THEN RETURN END;
            l_backupFile := AbFile__s_createAbFile_1__hO(l_backupFilePath);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_exists_0__h__cAbFile(l_backupFile) THEN
                AbSqlTableUtil__u_backupFile_3__hOTT(this.jself, l_backupFilePath, l_backupPath, l_tableName);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_0__h__cAbFile(l_backupFile);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cAbFile(l_backupFile);
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := AbFileOutputStream__new_1__hO(l_backupFile);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_outputStream; jret := TRUE; RETURN;
  END jtry_N77762;
BEGIN
        jtbrk_N77762 := FALSE; jtcont_N77762 := FALSE; jres_N77762 := NIL;
        jtry_N77762(); jres_N77762 := jr_takeExc();
        IF jres_N77762 # NIL THEN
            jexc_N77762 := jr_excObj(jres_N77762);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77762) THEN
                l_e := jexc_N77762;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Create File"), this.jself, this.f_METHOD_GET_OUTPUT_STREAM, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N77762);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getOutputStream_2__pTT_rO;
PROCEDURE (VAR this: AbSqlTableUtilDesc) m_backupFile_3__pOTT_rZ*(l_path: Object; l_backupPath: Object; l_tableName: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_calendar: Object;
    l_timeLong: Object;
    l_time: Object;
    l_stringBuffer: Object;
    l_fileName: Object;
    l_backupAbPath: Object;
    l_backupFileBak: Object;
    l_e: Object;
    jres_N78456: Object;
    jexc_N78456: Object;
    jtbrk_N78456: BOOLEAN;
    jtcont_N78456: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N78456();
  BEGIN
            l_calendar := Calendar__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_timeLong := Long__new_1__hJ(jm_getTimeInMillis_0__h__cCalendar(l_calendar));
            IF jr_exc # NIL THEN RETURN END;
            l_time := jm_toString_0__h__cLong(l_timeLong);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileName := jr_concat(l_tableName, this.f_EXTENSION);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_backupPath);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_time);
            IF jr_exc # NIL THEN RETURN END;
            l_backupAbPath := AbPath__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SAVING_BACKUP_PATH);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toFileSystemString_0__h__cAbPath(l_backupAbPath));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_FILE_LABEL);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_fileName);
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_BACKUP_FILE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            Directory__s_create_1__hO(l_backupAbPath);
            IF jr_exc # NIL THEN RETURN END;
            l_backupFileBak := AbFile__s_createAbFile_1__hT(jm_toFileSystemString_0__h__cAbPath(l_backupAbPath));
            IF jr_exc # NIL THEN RETURN END;
            jm_createNewFile_0__h__cAbFile(l_backupFileBak);
            IF jr_exc # NIL THEN RETURN END;
            jm_copy_2__hOO__cFileUtil(FileUtil__s_getInstance_0__h(), l_path, l_backupAbPath);
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N78456;
BEGIN
        jtbrk_N78456 := FALSE; jtcont_N78456 := FALSE; jres_N78456 := NIL;
        jtry_N78456(); jres_N78456 := jr_takeExc();
        IF jres_N78456 # NIL THEN
            jexc_N78456 := jr_excObj(jres_N78456);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N78456) THEN
                l_e := jexc_N78456;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, this.f_METHOD_BACKUP_FILE, l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N78456);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_backupFile_3__pOTT_rZ;
PROCEDURE (VAR this: AbSqlTableUtilDesc) m_convertNewLines_1__pT_rT*(l_value: Object): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_index: INTEGER;
    l_lastIndex: INTEGER;
    l_nextLine: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        l_lastIndex := 0;
        LOOP
            IF ~((l_index < jm_length_0__h__cString(l_value))) THEN EXIT END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := jm_indexOf_2__hCI__cString(l_value, AbSqlTableUtil__uget_specialCharArray(this.jself).a[0], l_lastIndex);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_index # (-1)) THEN
                l_nextLine := jm_substring_2__hII__cString(l_value, l_lastIndex, (l_index - 1));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_nextLine);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_NEW_LINE);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_lastIndex := (l_index + 1);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                EXIT;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF (l_lastIndex < jm_length_0__h__cString(l_value)) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_substring_2__hII__cString(l_value, l_lastIndex, jm_length_0__h__cString(l_value)));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_convertNewLines_1__pT_rT;
PROCEDURE (VAR this: AbSqlTableUtilDesc) m_backupTable_1__pO_rT*(l_abSqlTable: Object): Object, EXTENSIBLE;
  VAR
    l_tableName: Object;
    l_count: INTEGER;
    l_sqlStatement: Object;
    l_path: Object;
    l_rset: Object;
    l_rsmd: Object;
    l_colNum: INTEGER;
    l_QUERY_START: Object;
    l_stringBuffer: Object;
    l_outputStream: Object;
    l_value: Object;
    l_i: INTEGER;
    l_sqlStatementLine: Object;
    l_e: Object;
    jres_N80234: Object;
    jexc_N80234: Object;
    jtbrk_N80234: BOOLEAN;
    jtcont_N80234: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N80234();
  BEGIN
            l_count := 0;
            l_sqlStatement := jr_concat(jgetf_SELECT_ALL_FROM__cSqlStrings(this.f_sqlStrings), l_tableName);
            IF jr_exc # NIL THEN RETURN END;
            l_path := jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_BACKUP_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF (~Directory__s_create_1__hO(AbPath__new_1__hT(l_path))) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(AbSqlTableUtil__uget_ERROR_CREATING(this.jself), l_path), this.jself, this.f_METHOD_BACKUP_TABLE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_rset := jm_executeSQLStatement_1__hT__cAbSqlTable(l_abSqlTable, l_sqlStatement);
            IF jr_exc # NIL THEN RETURN END;
            l_rsmd := jm_getMetaData_0__h__cResultSet(l_rset);
            IF jr_exc # NIL THEN RETURN END;
            l_colNum := jm_getColumnCount_0__h__cResultSetMetaData(l_rsmd);
            IF jr_exc # NIL THEN RETURN END;
            l_QUERY_START := jm_toString_0__h__cStringBuilder(jm_append_1__hT__cStringBuilder(jm_append_1__hT__cStringBuilder(jm_append_1__hT__cStringBuilder(StringBuilder__new_0__h(), jgetf_INSERT_INTO__cSqlStrings(this.f_sqlStrings)), l_tableName), jgetf_VALUES__cSqlStrings(this.f_sqlStrings)));
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := AbSqlTableUtil__u_getOutputStream_2__hTT(this.jself, l_path, l_tableName);
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_next_0__h__cResultSet(l_rset) DO
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, l_QUERY_START);
                IF jr_exc # NIL THEN RETURN END;
                l_i := 1;
                WHILE (l_i < l_colNum) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_value := jm_getString_1__hI__cResultSet(l_rset, l_i);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hO__cStringMaker(l_stringBuffer, AbSqlTableUtil__u_convertNewLines_1__hT(this.jself, l_value));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SINGLE_QUOTE_COMMA_SEP__cSqlStrings(this.f_sqlStrings));
                    IF jr_exc # NIL THEN RETURN END;
                    l_i := l_i + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getString_1__hI__cResultSet(l_rset, l_colNum));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_END);
                IF jr_exc # NIL THEN RETURN END;
                l_sqlStatementLine := jm_toString_0__h__cStringMaker(l_stringBuffer);
                IF jr_exc # NIL THEN RETURN END;
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_APPENDING, l_sqlStatementLine), this.jself, this.f_METHOD_BACKUP_TABLE);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_write_1__hAB__cOutputStream(l_outputStream, jm_getBytes_0__h__cString(l_sqlStatementLine));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_outputStream);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jr_concat(jr_concat(this.f_TABLE_LABEL, l_tableName), this.f_BACKUP_SUCCESS); jret := TRUE; RETURN;
  END jtry_N80234;
BEGIN
        l_tableName := jm_getTableName_0__h__cAbSqlTable(l_abSqlTable);
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N80234 := FALSE; jtcont_N80234 := FALSE; jres_N80234 := NIL;
        jtry_N80234(); jres_N80234 := jr_takeExc();
        IF jres_N80234 # NIL THEN
            jexc_N80234 := jr_excObj(jres_N80234);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N80234) THEN
                l_e := jexc_N80234;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_strx("Backup Table Failed\nSQL Statement"), this.jself, this.f_METHOD_BACKUP_TABLE, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_concat(jr_concat(this.f_TABLE_LABEL, l_tableName), jr_str(" Backup Failed"));
            ELSE
                jr_throw(jres_N80234);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_backupTable_1__pO_rT;
PROCEDURE (VAR this: AbSqlTableUtilDesc) m_restoreTable_2__pOO_rT*(l_abSqlTable: Object; l_portion: Object): Object, EXTENSIBLE;
  VAR
    l_tableName: Object;
    l_path: Object;
    l_current: INTEGER;
    l_backupFile: Object;
    l_bufferedLineReader: Object;
    l_size: LONGINT;
    l_section: LONGINT;
    l_start: LONGINT;
    l_end: LONGINT;
    l_stringBuffer: Object;
    l_line: Object;
    l_e: Object;
    jres_N81938: Object;
    jexc_N81938: Object;
    jtbrk_N81938: BOOLEAN;
    jtcont_N81938: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N81938();
  BEGIN
            l_path := jr_concat(URLGLOBALS__s_getMainPath_0__h(), jgetf_BACKUP_PATH__cPATH_GLOBALS(PATH_GLOBALS__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            l_current := jm_intValue_0__h__cInteger(jm_getCurrent_0__h__cPortion(l_portion));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_current = 0) THEN
                IF Directory__s_create_1__hO(AbPath__new_1__hT(l_path)) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_ERROR_CREATING, l_path), this.jself, this.f_METHOD_RESTORE_TABLE);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_backupFile := AbFile__s_createAbFile_2__hTT(l_path, jr_concat(l_tableName, this.f_EXTENSION));
            IF jr_exc # NIL THEN RETURN END;
            l_bufferedLineReader := BufferedLineReader__new_1__hO(l_backupFile);
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_getSize_0__h__cBufferedLineReader(l_bufferedLineReader);
            IF jr_exc # NIL THEN RETURN END;
            l_section := (jr_ldiv(l_size, jm_intValue_0__h__cInteger(jm_getTotal_0__h__cPortion(l_portion))) + 1);
            IF jr_exc # NIL THEN RETURN END;
            l_start := (l_section * l_current);
            IF jr_exc # NIL THEN RETURN END;
            l_end := (l_start + l_section);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_end > l_size) THEN
                l_end := l_size;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TOTAL_LABEL);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hJ__cStringMaker(l_stringBuffer, l_size);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_SECTION_LABEL);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hJ__cStringMaker(l_stringBuffer, l_start);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_DASH);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hJ__cStringMaker(l_stringBuffer, l_end);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, this.f_METHOD_RESTORE_TABLE);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_readUpToLines_1__hJ__cBufferedLineReader(l_bufferedLineReader, l_start);
            IF jr_exc # NIL THEN RETURN END;
            l_line := jgetf_EMPTY_STRING__cStringUtil(this.f_stringUtil);
            IF jr_exc # NIL THEN RETURN END;
            WHILE ((jm_getCurrent_0__h__cBufferedLineReader(l_bufferedLineReader) < l_end) & jm_ready_0__h__cBufferedLineReader(l_bufferedLineReader)) DO
                IF jr_exc # NIL THEN RETURN END;
                l_line := jm_readLine_0__h__cBufferedLineReader(l_bufferedLineReader);
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_length_0__h__cString(l_line) > 1) THEN
                    jm_executeSQLStatement_1__hT__cAbSqlTable(l_abSqlTable, l_line);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_SPACE__cCommonSeps(this.f_commonSeps));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TABLE_LABEL);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_tableName);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_PORTION_RESTORED);
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N81938;
BEGIN
        l_tableName := jm_getTableName_0__h__cAbSqlTable(l_abSqlTable);
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N81938 := FALSE; jtcont_N81938 := FALSE; jres_N81938 := NIL;
        jtry_N81938(); jres_N81938 := jr_takeExc();
        IF jres_N81938 # NIL THEN
            jexc_N81938 := jr_excObj(jres_N81938);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N81938) THEN
                l_e := jexc_N81938;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_strx("Restore Table Failed\nSQL Statement"), this.jself, this.f_METHOD_RESTORE_TABLE, l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, this.f_TABLE_LABEL);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_tableName);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Restoration Failed"));
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
            ELSE
                jr_throw(jres_N81938);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_restoreTable_2__pOO_rT;

