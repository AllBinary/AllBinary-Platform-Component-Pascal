(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.io*)

(*jclass BufferedWriterUtil extends Object*)
TYPE
  BufferedWriterUtil* = POINTER TO BufferedWriterUtilDesc;
  BufferedWriterUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_commonLabels*: Object;
    f_REMOVING_OLD*: Object;
  END;
VAR
  BufferedWriterUtil__sinit: BOOLEAN;
  BufferedWriterUtil__sv_instance*: Object;
PROCEDURE BufferedWriterUtil__sget_instance*(): Object; BEGIN BufferedWriterUtil__clinit(); RETURN BufferedWriterUtil__sv_instance END BufferedWriterUtil__sget_instance;
PROCEDURE BufferedWriterUtil__sset_instance*(v: Object): Object; BEGIN BufferedWriterUtil__clinit(); BufferedWriterUtil__sv_instance := v; RETURN v END BufferedWriterUtil__sset_instance;
PROCEDURE BufferedWriterUtil__clinit*();
BEGIN
    IF BufferedWriterUtil__sinit THEN RETURN END;
    BufferedWriterUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BufferedWriterUtil__sv_instance := BufferedWriterUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BufferedWriterUtil__clinit;
PROCEDURE BufferedWriterUtil__initFields*(this: BufferedWriterUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonLabels := CommonLabels__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_REMOVING_OLD := jr_str("Remove old for overwriting: ");
    IF jr_exc # NIL THEN RETURN END;
END BufferedWriterUtil__initFields;
PROCEDURE BufferedWriterUtil__init_0__p*(this: BufferedWriterUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BufferedWriterUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BufferedWriterUtil__init_0__p;
PROCEDURE BufferedWriterUtil__new_0__p*(): Object;
  VAR this: BufferedWriterUtil;
BEGIN
    BufferedWriterUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BufferedWriterUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BufferedWriterUtil__new_0__p;
PROCEDURE BufferedWriterUtil__s_getInstance_0__p*(): Object;
BEGIN
    BufferedWriterUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BufferedWriterUtil__sget_instance();
    RETURN NIL;
END BufferedWriterUtil__s_getInstance_0__p;
PROCEDURE (VAR this: BufferedWriterUtilDesc) m_overwrite_2__pTT_rV*(l_path: Object; l_data: Object), EXTENSIBLE;
  VAR
    l_abFile: Object;
    l_name: Object;
    l_abFileDirectory: Object;
    l_stringBuilder: Object;
    l_result: BOOLEAN;
BEGIN
        l_abFile := AbFile__s_createAbFile_1__hT(l_path);
        IF jr_exc # NIL THEN RETURN END;
        IF jm_exists_0__h__cAbFile(l_abFile) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_REMOVING_OLD, l_path), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_0__h__cAbFile(l_abFile);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_name := jm_removeNameFromPath_1__hT__cAbPathData(AbPathData__s_getInstance_0__h(), l_path);
            IF jr_exc # NIL THEN RETURN END;
            l_abFileDirectory := AbFile__s_createAbFile_1__hT(l_name);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_exists_0__h__cAbFile(l_abFileDirectory) THEN
            ELSE
                l_stringBuilder := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_CREATE__cCommonStrings(this.f_commonStrings)), jgetf_COLON_SEP__cCommonLabels(this.f_commonLabels)), l_name)), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_mkdirs_0__h__cAbFile(l_abFileDirectory);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuilder, 0, jm_length_0__h__cStringMaker(l_stringBuilder));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_RESULT___cCommonLabels(this.f_commonLabels)), l_result)), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BufferedWriterUtil__u_write_2__hOT(this.jself, l_abFile, l_data);
        IF jr_exc # NIL THEN RETURN END;
END m_overwrite_2__pTT_rV;
PROCEDURE (VAR this: BufferedWriterUtilDesc) m_overwrite_2__pOT_rV*(l_abFile: Object; l_data: Object), EXTENSIBLE;
  VAR
    l_name: Object;
    l_abFileDirectory: Object;
    l_stringBuilder: Object;
    l_result: BOOLEAN;
BEGIN
        IF jm_exists_0__h__cAbFile(l_abFile) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(this.f_REMOVING_OLD, jm_getPath_0__h__cAbFile(l_abFile)), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
            jm_delete_0__h__cAbFile(l_abFile);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_name := jm_removeNameFromPath_1__hT__cAbPathData(AbPathData__s_getInstance_0__h(), jm_getAbsolutePath_0__h__cAbFile(l_abFile));
            IF jr_exc # NIL THEN RETURN END;
            l_abFileDirectory := AbFile__s_createAbFile_1__hT(l_name);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_exists_0__h__cAbFile(l_abFileDirectory) THEN
            ELSE
                l_stringBuilder := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_CREATE__cCommonStrings(this.f_commonStrings)), jgetf_COLON_SEP__cCommonLabels(this.f_commonLabels)), l_name)), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
                l_result := jm_mkdirs_0__h__cAbFile(l_abFileDirectory);
                IF jr_exc # NIL THEN RETURN END;
                jm_delete_2__hII__cStringMaker(l_stringBuilder, 0, jm_length_0__h__cStringMaker(l_stringBuilder));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(jm_appendboolean_1__hZ__cStringMaker(jm_append_1__hT__cStringMaker(l_stringBuilder, jgetf_RESULT___cCommonLabels(this.f_commonLabels)), l_result)), this.jself, jgetf_CREATE__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        BufferedWriterUtil__u_write_2__hOT(this.jself, l_abFile, l_data);
        IF jr_exc # NIL THEN RETURN END;
END m_overwrite_2__pOT_rV;
PROCEDURE (VAR this: BufferedWriterUtilDesc) m_write_2__pOT_rV*(l_abFile: Object; l_data: Object), EXTENSIBLE;
  VAR
    l_fileOut: Object;
BEGIN
        l_fileOut := BufferedWriter__new_1__hO(FileWriter__new_1__hO(AbFileNativeUtil__s_get_1__hO(l_abFile)));
        IF jr_exc # NIL THEN RETURN END;
        jm_write_3__hTII__cBufferedWriter(l_fileOut, l_data, 0, jm_length_0__h__cString(l_data));
        IF jr_exc # NIL THEN RETURN END;
        jm_newLine_0__h__cBufferedWriter(l_fileOut);
        IF jr_exc # NIL THEN RETURN END;
        jm_flush_0__h__cBufferedWriter(l_fileOut);
        IF jr_exc # NIL THEN RETURN END;
END m_write_2__pOT_rV;

