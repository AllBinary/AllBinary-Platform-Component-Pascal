(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io.file*)

(*jclass FileUtil extends Object*)
TYPE
  FileUtil* = POINTER TO FileUtilDesc;
  FileUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_directory*: Object;
    f_logConfigTypeFactory*: Object;
    f_commonStrings*: Object;
    f_streamUtil*: Object;
    f_WRITE_LABEL*: Object;
    f_DATA_LABEL*: Object;
    f_WRITE_METHOD*: Object;
  END;
VAR
  FileUtil__sinit: BOOLEAN;
  FileUtil__sv_instance*: Object;
PROCEDURE FileUtil__sget_instance*(): Object; BEGIN FileUtil__clinit(); RETURN FileUtil__sv_instance END FileUtil__sget_instance;
PROCEDURE FileUtil__sset_instance*(v: Object): Object; BEGIN FileUtil__clinit(); FileUtil__sv_instance := v; RETURN v END FileUtil__sset_instance;
PROCEDURE FileUtil__clinit*();
BEGIN
    IF FileUtil__sinit THEN RETURN END;
    FileUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileUtil__sv_instance := FileUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileUtil__clinit;
PROCEDURE FileUtil__initFields*(this: FileUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_directory := Directory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_logConfigTypeFactory := LogConfigTypeFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_streamUtil := StreamUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_WRITE_LABEL := jr_str("Write file: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DATA_LABEL := jr_str(" data: ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WRITE_METHOD := jr_str("write");
    IF jr_exc # NIL THEN RETURN END;
END FileUtil__initFields;
PROCEDURE FileUtil__s_getInstance_0__p*(): Object;
BEGIN
    FileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileUtil__sget_instance();
    RETURN NIL;
END FileUtil__s_getInstance_0__p;
PROCEDURE FileUtil__init_0__p*(this: FileUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileUtil__init_0__p;
PROCEDURE FileUtil__new_0__p*(): Object;
  VAR this: FileUtil;
BEGIN
    FileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileUtil__new_0__p;
PROCEDURE (VAR this: FileUtilDesc) m_write_2__pOO_rV*(l_inputStream: Object; l_file: Object), EXTENSIBLE;
  VAR
    l_dataOutputStream: Object;
BEGIN
        l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_file);
        IF jr_exc # NIL THEN RETURN END;
        FileUtil__u_write_2__hOO(this.jself, l_inputStream, l_dataOutputStream);
        IF jr_exc # NIL THEN RETURN END;
END m_write_2__pOO_rV;
PROCEDURE (VAR this: FileUtilDesc) m_write_2__pOO_rV*(l_inputStream: Object; l_dataOutputStream: Object), EXTENSIBLE;
  VAR
    jres_N75186: Object;
    jexc_N75186: Object;
    jtbrk_N75186: BOOLEAN;
    jtcont_N75186: BOOLEAN;
  PROCEDURE jtry_N75186();
  BEGIN
            l_dataOutputStream := jcast_AbDataOutputStream(jm_get_3__hOOAI__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream, l_dataOutputStream, jr_newIntArray(16384)));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75186;
BEGIN
        jtbrk_N75186 := FALSE; jtcont_N75186 := FALSE; jres_N75186 := NIL;
        jtry_N75186(); jres_N75186 := jr_takeExc();
        IF jres_N75186 # NIL THEN
            jexc_N75186 := jr_excObj(jres_N75186);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75186);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_write_2__pOO_rV;
PROCEDURE (VAR this: FileUtilDesc) m_write_3__pOOAB_rV*(l_inputStream: Object; l_dataOutputStream: Object; l_buffer: JIntArray), EXTENSIBLE;
  VAR
    jres_N75427: Object;
    jexc_N75427: Object;
    jtbrk_N75427: BOOLEAN;
    jtcont_N75427: BOOLEAN;
  PROCEDURE jtry_N75427();
  BEGIN
            l_dataOutputStream := jcast_AbDataOutputStream(jm_get_3__hOOAB__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_inputStream, l_dataOutputStream, l_buffer));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75427;
BEGIN
        jtbrk_N75427 := FALSE; jtcont_N75427 := FALSE; jres_N75427 := NIL;
        jtry_N75427(); jres_N75427 := jr_takeExc();
        IF jres_N75427 # NIL THEN
            jexc_N75427 := jr_excObj(jres_N75427);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75427);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_write_3__pOOAB_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copy_2__pOO_rV*(l_dataInputStream: Object; l_dataOutputStream: Object), EXTENSIBLE;
  VAR
    jres_N75675: Object;
    jexc_N75675: Object;
    jtbrk_N75675: BOOLEAN;
    jtcont_N75675: BOOLEAN;
  PROCEDURE jtry_N75675();
  BEGIN
            l_dataOutputStream := jcast_AbDataOutputStream(jm_get_3__hOOAI__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataInputStream, l_dataOutputStream, jr_newIntArray(16384)));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75675;
BEGIN
        jtbrk_N75675 := FALSE; jtcont_N75675 := FALSE; jres_N75675 := NIL;
        jtry_N75675(); jres_N75675 := jr_takeExc();
        IF jres_N75675 # NIL THEN
            jexc_N75675 := jr_excObj(jres_N75675);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataInputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N75675);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataInputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_copy_2__pOO_rV;
PROCEDURE (VAR this: FileUtilDesc) m_fixPath_4__pOOOT_rO*(l_file: Object; l_path: Object; l_realPath: Object; l_cloud: Object): Object, EXTENSIBLE;
  VAR
    l_beginIndex: INTEGER;
    l_endIndex: INTEGER;
    l_fixedPathString: Object;
    l_fixedPath: Object;
    l_string: Object;
    l_outPath: Object;
BEGIN
        l_beginIndex := (jm_indexOf_1__hT__cString(jm_getPath_0__h__cAbFile(l_file), l_cloud) + jm_length_0__h__cString(l_cloud));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_endIndex := jm_indexOf_1__hT__cString(jm_getPath_0__h__cAbFile(l_file), jm_getName_0__h__cAbFile(l_file));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_fixedPathString := jr_concat(jm_toFileSystemString_0__h__cAbPath(l_realPath), jm_substring_2__hII__cString(jm_getPath_0__h__cAbFile(l_file), l_beginIndex, l_endIndex));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_fixedPath := AbPath__new_2__hTT(l_fixedPathString, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_create_1__hO__cDirectory(this.f_directory, l_fixedPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_string := jm_toFileSystemString_0__h__cAbPath(l_fixedPath);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_string, this.jself, jr_str("fixPath"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_outPath := AbPath__new_2__hTT(l_string, jm_getName_0__h__cAbFile(l_file));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_outPath;
    RETURN NIL;
END m_fixPath_4__pOOOT_rO;
PROCEDURE (VAR this: FileUtilDesc) m_copyToCloud_4__pOOOT_rV*(l_file: Object; l_path: Object; l_realPath: Object; l_cloud: Object), EXTENSIBLE;
BEGIN
        FileUtil__u_copyToCloud_6__hOOOTZZ(this.jself, l_file, l_path, l_realPath, l_cloud, FALSE, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_copyToCloud_4__pOOOT_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copyToCloud_6__pOOOTZZ_rV*(l_file: Object; l_path: Object; l_realPath: Object; l_cloud: Object; l_overwriteNewer: BOOLEAN; l_overwriteAll: BOOLEAN), EXTENSIBLE;
  VAR
    l_outPath: Object;
    l_outFile: Object;
    l_stringBuffer: Object;
    l_dataOutputStream: Object;
    l_fileInputStream: Object;
    l_e: Object;
    jres_N76810: Object;
    jexc_N76810: Object;
    jtbrk_N76810: BOOLEAN;
    jtcont_N76810: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N76810();
  BEGIN
            l_outPath := FileUtil__u_fixPath_4__hOOOT(this.jself, l_file, l_path, l_realPath, l_cloud);
            IF jr_exc # NIL THEN RETURN END;
            l_outFile := AbFile__s_createAbFileFromAbPath_1__hO(l_outPath);
            IF jr_exc # NIL THEN RETURN END;
            IF (~FileUtil__u_copyPrepare_4__hOOZZ(this.jself, l_file, l_outFile, l_overwriteNewer, l_overwriteAll)) THEN
                jret := TRUE; RETURN;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                    l_stringBuffer := StringMaker__new_0__h();
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Out File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_outFile));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" In File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to cloud."));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyToCloud"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_outFile);
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStream := AbFileLocalInputStream__new_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            FileUtil__u_copy_2__hOO(this.jself, l_fileInputStream, l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76810;
BEGIN
        jtbrk_N76810 := FALSE; jtcont_N76810 := FALSE; jres_N76810 := NIL;
        jtry_N76810(); jres_N76810 := jr_takeExc();
        IF jres_N76810 # NIL THEN
            jexc_N76810 := jr_excObj(jres_N76810);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N76810) THEN
                l_e := jexc_N76810;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILEERROR__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error Copying File File: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbFile(l_file));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to cloud."));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyToCloud"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N76810);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_copyToCloud_6__pOOOTZZ_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copyToCloud_2__pOO_rV*(l_file: Object; l_outFile: Object), EXTENSIBLE;
BEGIN
        FileUtil__u_copyToCloud_4__hOOZZ(this.jself, l_file, l_outFile, FALSE, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_copyToCloud_2__pOO_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copyToCloud_4__pOOZZ_rV*(l_file: Object; l_outFile: Object; l_overwriteNewer: BOOLEAN; l_overwriteAll: BOOLEAN), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_dataOutputStream: Object;
    l_fileInputStream: Object;
    l_e: Object;
    jres_N78025: Object;
    jexc_N78025: Object;
    jtbrk_N78025: BOOLEAN;
    jtcont_N78025: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N78025();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (~FileUtil__u_copyPrepare_4__hOOZZ(this.jself, l_file, l_outFile, l_overwriteNewer, l_overwriteAll)) THEN
                jret := TRUE; RETURN;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Out File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_outFile));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" In File: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to cloud."));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyToCloud"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_outFile);
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStream := AbFileLocalInputStream__new_1__hO(l_file);
            IF jr_exc # NIL THEN RETURN END;
            FileUtil__u_copy_2__hOO(this.jself, l_fileInputStream, l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N78025;
BEGIN
        jtbrk_N78025 := FALSE; jtcont_N78025 := FALSE; jres_N78025 := NIL;
        jtry_N78025(); jres_N78025 := jr_takeExc();
        IF jres_N78025 # NIL THEN
            jexc_N78025 := jr_excObj(jres_N78025);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N78025) THEN
                l_e := jexc_N78025;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILEERROR__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error Copying File File: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbFile(l_file));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to cloud."));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyToCloud"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N78025);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_copyToCloud_4__pOOZZ_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copyPrepare_4__pOOZZ_rZ*(l_fromFile: Object; l_toFile: Object; l_overwriteNewer: BOOLEAN; l_overwriteAll: BOOLEAN): BOOLEAN, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF jm_exists_0__h__cAbFile(l_toFile) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF l_overwriteAll THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Overwriting File: "));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_toFile));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyFile"));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_delete_0__h__cAbFile(l_toFile);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_createNewFile_0__h__cAbFile(l_toFile);
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSIF ((jm_lastModified_0__h__cAbFile(l_toFile) < jm_lastModified_0__h__cAbFile(l_fromFile)) & l_overwriteNewer) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Newer by: "));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_appendlong_1__hJ__cStringMaker(l_stringBuffer, (jm_lastModified_0__h__cAbFile(l_fromFile) - jm_lastModified_0__h__cAbFile(l_toFile)));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ms "));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copying File: "));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_toFile));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyFile"));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_delete_0__h__cAbFile(l_toFile);
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_createNewFile_0__h__cAbFile(l_toFile);
                IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                    jm_delete_2__hII__cStringMaker(l_stringBuffer, 0, jm_length_0__h__cStringMaker(l_stringBuffer));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("File Already Exists"));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    IF l_overwriteNewer THEN
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" And Is Not Older"));
                        IF jr_exc # NIL THEN RETURN FALSE END;
                    ELSE
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" And Not A In Overwrite Mode"));
                        IF jr_exc # NIL THEN RETURN FALSE END;
                    END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_COLON_SEP__cCommonLabels(CommonLabels__s_getInstance_0__h()));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_toFile));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyFile"));
                    IF jr_exc # NIL THEN RETURN FALSE END;
                END;
                IF jr_exc # NIL THEN RETURN FALSE END;
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        ELSE
            jm_createNewFile_0__h__cAbFile(l_toFile);
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_copyPrepare_4__pOOZZ_rZ;
PROCEDURE (VAR this: FileUtilDesc) m_copyFile_2__pOO_rV*(l_fromFile: Object; l_toFile: Object), EXTENSIBLE;
BEGIN
        FileUtil__u_copyFile_4__hOOZZ(this.jself, l_fromFile, l_toFile, FALSE, FALSE);
        IF jr_exc # NIL THEN RETURN END;
END m_copyFile_2__pOO_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copyFile_4__pOOZZ_rV*(l_fromFile: Object; l_toFile: Object; l_overwriteNewer: BOOLEAN; l_overwriteAll: BOOLEAN), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_dataOutputStream: Object;
    l_fileInputStream: Object;
    l_e: Object;
    jres_N80411: Object;
    jexc_N80411: Object;
    jtbrk_N80411: BOOLEAN;
    jtcont_N80411: BOOLEAN;
    jret: BOOLEAN;
  PROCEDURE jtry_N80411();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copying "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendlong_1__hI__cStringMaker(l_stringBuffer, jm_length_0__h__cAbFile(l_fromFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" bytes from File: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_fromFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_toFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyFile"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (~FileUtil__u_copyPrepare_4__hOOZZ(this.jself, l_fromFile, l_toFile, l_overwriteNewer, l_overwriteAll)) THEN
                jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := jm_getInstanceForAbFile_1__hO__cDataOutputStreamFactory(DataOutputStreamFactory__s_getInstance_0__h(), l_toFile);
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStream := AbFileInputStream__s_createFromAbFile_1__hO(l_fromFile);
            IF jr_exc # NIL THEN RETURN END;
            FileUtil__u_copy_2__hOO(this.jself, l_fileInputStream, l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N80411;
BEGIN
        jtbrk_N80411 := FALSE; jtcont_N80411 := FALSE; jres_N80411 := NIL;
        jtry_N80411(); jres_N80411 := jr_takeExc();
        IF jres_N80411 # NIL THEN
            jexc_N80411 := jr_excObj(jres_N80411);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N80411) THEN
                l_e := jexc_N80411;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILEERROR__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error Copying File fromFile: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbFile(l_fromFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbFile(l_toFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyFile"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N80411);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jret THEN RETURN END;
END m_copyFile_4__pOOZZ_rV;
PROCEDURE FileUtil__s_getNewDirectory_1__pO*(l_fromFile: Object): Object;
  VAR
    l_newDirectory: Object;
    l_separatorChar: Object;
    l_lastIndex: INTEGER;
BEGIN
    FileUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_newDirectory := jm_getPath_0__h__cAbFile(l_fromFile);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_separatorChar := jgetf_PATH_START__cFilePathData(FilePathData__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_isType_1__hT__cAbIOSystem(AbIOSystem__s_getInstance_0__h(), jr_str("com.vobject.appengine.java.io")) THEN
            l_separatorChar := jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_lastIndex := jm_lastIndexOf_1__hT__cString(l_newDirectory, l_separatorChar);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_lastIndex >= jm_length_0__h__cString(l_newDirectory)) THEN
            l_newDirectory := jm_substring_2__hII__cString(l_newDirectory, 0, (jm_length_0__h__cString(l_newDirectory) - 1));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_lastIndex := jm_lastIndexOf_1__hT__cString(l_newDirectory, l_separatorChar);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_substring_2__hII__cString(l_newDirectory, l_lastIndex, jm_length_0__h__cString(l_newDirectory));
    RETURN NIL;
END FileUtil__s_getNewDirectory_1__pO;
PROCEDURE (VAR this: FileUtilDesc) m_copyDirectoryPortion_6__pOOZZII_rV*(l_fromDirectoryAbPath: Object; l_toDirectoryAbPath: Object; l_overwriteNewer: BOOLEAN; l_overwriteAll: BOOLEAN; l_current: INTEGER; l_total: INTEGER), EXTENSIBLE;
  VAR
    l_file: Object;
    l_fileList: Object;
    l_size: INTEGER;
    l_stringBuffer: Object;
    l_portion: INTEGER;
    l_start: INTEGER;
    l_end: INTEGER;
    l_nextFile: Object;
    l_path: Object;
    l_beginIndex: INTEGER;
    l_newPath: Object;
    l_toFile: Object;
    l_index: INTEGER;
BEGIN
        l_file := AbFile__s_createAbFileFromAbPath_1__hO(l_fromDirectoryAbPath);
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isDirectory_0__h__cAbFile(l_file)) THEN
            jr_throw(Exception__new_1__hT(jr_concat(jr_str("Not a directory: "), jm_getPath_0__h__cAbFile(l_file))));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_fileList := jm_search_2__hOZ__cDirectory(this.f_directory, l_file, TRUE);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jm_size_0__h__cBasicArrayList(l_fileList);
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Searched: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_file));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Total: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_portion := (jr_idiv(l_size, l_total) + 1);
        IF jr_exc # NIL THEN RETURN END;
        l_start := (l_portion * l_current);
        IF jr_exc # NIL THEN RETURN END;
        l_end := (l_start + l_portion);
        IF jr_exc # NIL THEN RETURN END;
        IF (l_end > l_size) THEN
            l_end := l_size;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Section: "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_start);
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" - "));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_end);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copySomeFilesToDirectory()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        
        l_index := l_start;
        WHILE (l_index < l_end) DO
            IF jr_exc # NIL THEN RETURN END;
            l_nextFile := jcast_AbFile(jm_get_1__hI__cBasicArrayList(l_fileList, l_index));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isDirectory_0__h__cAbFile(l_nextFile) THEN
            ELSE
                l_path := jm_getPath_0__h__cAbPath(AbPath__new_2__hTT(jm_getPath_0__h__cAbFile(l_nextFile), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                l_beginIndex := jm_length_0__h__cString(jm_getPath_0__h__cAbPath(l_fromDirectoryAbPath));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_indexOf_1__hT__cString(l_path, URLGLOBALS__s_getWebappPath_0__h()) < 0) THEN
                    l_beginIndex := (l_beginIndex - jm_length_0__h__cString(jm_getPath_0__h__cAbPath(AbPath__new_2__hTT(URLGLOBALS__s_getWebappPath_0__h(), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_newPath := jr_concat(jm_toFileSystemString_0__h__cAbPath(l_toDirectoryAbPath), jm_substring_1__hI__cString(l_path, l_beginIndex));
                IF jr_exc # NIL THEN RETURN END;
                l_toFile := AbFile__s_createAbFileFromAbPath_1__hO(AbPath__new_2__hTT(l_newPath, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())));
                IF jr_exc # NIL THEN RETURN END;
                FileUtil__u_copyFile_4__hOOZZ(this.jself, l_nextFile, l_toFile, l_overwriteNewer, l_overwriteAll);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_copyDirectoryPortion_6__pOOZZII_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copyDirectory_2__pOO_rV*(l_fromFile: Object; l_to: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_newDirectory: Object;
    l_newDirectoryAbPath: Object;
    l_fileArray: JObjArray;
    l_size: INTEGER;
    l_file: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N83645: Object;
    jexc_N83645: Object;
    jtbrk_N83645: BOOLEAN;
    jtcont_N83645: BOOLEAN;
  PROCEDURE jtry_N83645();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copying Directory from: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_fromFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_to));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyDirectory"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_newDirectory := FileUtil__s_getNewDirectory_1__hO(l_fromFile);
            IF jr_exc # NIL THEN RETURN END;
            l_newDirectoryAbPath := AbPath__new_2__hTT(jr_concat(jr_concat(jm_getPath_0__h__cAbFile(l_to), jgetf_SEPARATOR__cAbPathData(AbPathData__s_getInstance_0__h())), l_newDirectory), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_create_1__hO__cDirectory(this.f_directory, l_newDirectoryAbPath)) THEN
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Failed to create directory: "), jr_strO(l_newDirectoryAbPath))));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_fileArray := FileWrapperUtil__s_wrapFiles_1__hAO(jm_listFiles_0__h__cAbFile(l_fromFile));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jr_alen(l_fileArray);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copying "));
                IF jr_exc # NIL THEN RETURN END;
                jm_appendint_1__hI__cStringMaker(l_stringBuffer, l_size);
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" files from: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_fromFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_to));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyDirectory"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_file := l_fileArray.a[l_index];
                IF jm_isFile_0__h__cAbFile(l_file) THEN
                    FileUtil__u_copyFile_2__hOO(this.jself, l_file, AbFile__s_createAbFilePathAndName_2__hTT(jm_toString_0__h__cAbPath(l_newDirectoryAbPath), jm_getName_0__h__cAbFile(l_file)));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF jm_isDirectory_0__h__cAbFile(l_file) THEN
                    FileUtil__u_copyDirectory_2__hOO(this.jself, l_file, AbFile__s_createAbFileFromAbPath_1__hO(l_newDirectoryAbPath));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_str("File Copy Error")));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N83645;
BEGIN
        jtbrk_N83645 := FALSE; jtcont_N83645 := FALSE; jres_N83645 := NIL;
        jtry_N83645(); jres_N83645 := jr_takeExc();
        IF jres_N83645 # NIL THEN
            jexc_N83645 := jr_excObj(jres_N83645);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N83645) THEN
                l_e := jexc_N83645;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILEERROR__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error Copying Directory fromFile: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbFile(l_fromFile));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbFile(l_to));
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), jr_str("copyDirectory"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N83645);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_copyDirectory_2__pOO_rV;
PROCEDURE (VAR this: FileUtilDesc) m_copy_2__pOO_rZ*(l_fromAbPath: Object; l_to: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_COPY: Object;
    l_stringBuffer: Object;
    l_fromLocationFile: Object;
    l_toLocationFile: Object;
    l_fileArray: JObjArray;
    l_file: Object;
    l_aFile: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N85515: Object;
    jexc_N85515: Object;
    jtbrk_N85515: BOOLEAN;
    jtcont_N85515: BOOLEAN;
    jret: BOOLEAN;
    jretv: BOOLEAN;
  PROCEDURE jtry_N85515();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copying AbPaths from: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_fromAbPath));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_to));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_fromAbPath = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("Cannot Copy From A Null Location")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_to = NIL) THEN
                jr_throw(Exception__new_1__hT(jr_str("Cannot Copy To A Null Location")));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_fromLocationFile := AbFile__s_createAbFileFromAbPath_1__hO(l_fromAbPath);
            IF jr_exc # NIL THEN RETURN END;
            l_toLocationFile := AbFile__s_createAbFileFromAbPath_1__hO(l_to);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFile_0__h__cAbFile(l_fromLocationFile) THEN
                IF jm_isDirectory_0__h__cAbFile(l_toLocationFile) THEN
                    l_file := AbFile__s_createAbFileWithChild_2__hOT(l_toLocationFile, jm_getName_0__h__cAbFile(l_fromLocationFile));
                    IF jr_exc # NIL THEN RETURN END;
                    FileUtil__u_copyFile_2__hOO(this.jself, l_fromLocationFile, l_file);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copied file="));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cAbFile(l_fromLocationFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" from: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_fromLocationFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_toLocationFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    FileUtil__u_copyFile_2__hOO(this.jself, l_fromLocationFile, l_toLocationFile);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                        l_stringBuffer := StringMaker__new_0__h();
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Copied file with new name "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" from: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_fromLocationFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getPath_0__h__cAbFile(l_toLocationFile));
                        IF jr_exc # NIL THEN RETURN END;
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            ELSIF (jm_isDirectory_0__h__cAbFile(l_fromLocationFile) & jm_isDirectory_0__h__cAbFile(l_toLocationFile)) THEN
                IF (jm_charAt_1__hI__cString(jm_toFileSystemString_0__h__cAbPath(l_fromAbPath), (jm_length_0__h__cString(jm_toFileSystemString_0__h__cAbPath(l_fromAbPath)) - 1)) = File__sget_separatorChar()) THEN
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Copying subdirectories"), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_fileArray := FileWrapperUtil__s_wrapFiles_1__hAO(jm_listFiles_0__h__cAbFile(l_fromLocationFile));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := 0;
                    WHILE (l_index < jr_alen(l_fileArray)) DO
                        IF jr_exc # NIL THEN RETURN END;
                        l_file := l_fileArray.a[l_index];
                        IF jm_isFile_0__h__cAbFile(l_file) THEN
                            l_aFile := AbFile__s_createAbFileWithChild_2__hOT(l_toLocationFile, jm_getName_0__h__cAbFile(l_file));
                            IF jr_exc # NIL THEN RETURN END;
                            FileUtil__u_copyFile_2__hOO(this.jself, l_file, l_aFile);
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF jm_isDirectory_0__h__cAbFile(l_file) THEN
                            FileUtil__u_copyDirectory_2__hOO(this.jself, l_file, l_toLocationFile);
                            IF jr_exc # NIL THEN RETURN END;
                        ELSE
                            jr_throw(Exception__new_1__hT(jr_str("File Copy Error")));
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                        l_index := l_index + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Copied subdirectories"), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Copyinhg directory"), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    FileUtil__u_copyDirectory_2__hOO(this.jself, l_fromLocationFile, l_toLocationFile);
                    IF jr_exc # NIL THEN RETURN END;
                    IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILE__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Copied directory"), FileUtil__u_getInstance_0__h(this.jself), l_COPY);
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N85515;
BEGIN
        l_COPY := jr_str("copy");
        IF jr_exc # NIL THEN RETURN FALSE END;
        jtbrk_N85515 := FALSE; jtcont_N85515 := FALSE; jres_N85515 := NIL;
        jtry_N85515(); jres_N85515 := jr_takeExc();
        IF jres_N85515 # NIL THEN
            jexc_N85515 := jr_excObj(jres_N85515);
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF jisa_Exception(jexc_N85515) THEN
                l_e := jexc_N85515;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_FILEERROR__cLogConfigTypeFactory(this.f_logConfigTypeFactory)) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Error Copying fromAbPath: "));
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_fromAbPath));
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" to: "));
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cAbPath(l_to));
                IF jr_exc # NIL THEN RETURN FALSE END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), FileUtil__u_getInstance_0__h(this.jself), l_COPY, l_e);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN FALSE END;
            ELSE
                jr_throw(jres_N85515);
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN FALSE;
END m_copy_2__pOO_rZ;
PROCEDURE (VAR this: FileUtilDesc) m_shouldSkip_2__pOAT_rZ*(l_file: Object; l_skipFiles: JObjArray): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_skipFile: Object;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_skipFiles);
        IF jr_exc # NIL THEN RETURN FALSE END;
        
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_skipFile := l_skipFiles.a[l_index];
            IF (jm_compareTo_1__hT__cString(jm_getPath_0__h__cAbFile(l_file), l_skipFile) = 0) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_shouldSkip_2__pOAT_rZ;
PROCEDURE (VAR this: FileUtilDesc) m_write_2__pTT_rV*(l_filePath: Object; l_string: Object), EXTENSIBLE;
  VAR
    l_dataOutputStream: Object;
    l_fileInputStreamFactory: Object;
    l_fileOutputStream: Object;
    jres_N88869: Object;
    jexc_N88869: Object;
    jtbrk_N88869: BOOLEAN;
    jtcont_N88869: BOOLEAN;
  PROCEDURE jtry_N88869();
  BEGIN
            PreLogUtil__s_put_3__hTOT(jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), this.f_WRITE_LABEL), l_filePath), this.f_DATA_LABEL), l_string)), this.jself, this.f_WRITE_METHOD);
            IF jr_exc # NIL THEN RETURN END;
            l_fileInputStreamFactory := FileStreamFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_fileOutputStream := jm_getFileOutputStreamInstance_2__hTT__cFileStreamFactory(l_fileInputStreamFactory, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()), l_filePath);
            IF jr_exc # NIL THEN RETURN END;
            l_dataOutputStream := AbDataOutputStream__new_1__hO(l_fileOutputStream);
            IF jr_exc # NIL THEN RETURN END;
            jm_write_3__hABII__cAbDataOutputStream(l_dataOutputStream, jm_getBytes_0__h__cString(l_string), 0, jm_length_0__h__cString(l_string));
            IF jr_exc # NIL THEN RETURN END;
            jm_flush_0__h__cAbDataOutputStream(l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N88869;
BEGIN
        l_dataOutputStream := NIL;
        jtbrk_N88869 := FALSE; jtcont_N88869 := FALSE; jres_N88869 := NIL;
        jtry_N88869(); jres_N88869 := jr_takeExc();
        IF jres_N88869 # NIL THEN
            jexc_N88869 := jr_excObj(jres_N88869);
            IF jr_exc # NIL THEN RETURN END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
                jr_throw(jres_N88869);
                IF jr_exc # NIL THEN RETURN END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(StreamUtil__s_getInstance_0__h(), l_dataOutputStream);
            IF jr_exc # NIL THEN RETURN END;
END m_write_2__pTT_rV;
PROCEDURE (VAR this: FileUtilDesc) m_loadFileAsList_3__pOIAB_rO*(l_file: Object; l_max: INTEGER; l_byteArray1: JIntArray): Object, EXTENSIBLE;
BEGIN
        RETURN jm_loadFileAsList_3__hOIAB__cFileUtil2(FileUtil2__s_getInstance_0__h(), l_file, l_max, l_byteArray1);
    RETURN NIL;
END m_loadFileAsList_3__pOIAB_rO;

