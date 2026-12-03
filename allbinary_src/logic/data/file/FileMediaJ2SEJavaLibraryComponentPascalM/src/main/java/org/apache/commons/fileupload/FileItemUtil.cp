(* Generated Code Do Not Modify *)
(*jpackage org.apache.commons.fileupload*)

(*jclass FileItemUtil extends Object*)
TYPE
  FileItemUtil* = POINTER TO FileItemUtilDesc;
  FileItemUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_DEFAULT_CHARSET*: Object;
  END;
VAR
  FileItemUtil__sinit: BOOLEAN;
  FileItemUtil__sv_instance*: Object;
PROCEDURE FileItemUtil__sget_instance*(): Object; BEGIN FileItemUtil__clinit(); RETURN FileItemUtil__sv_instance END FileItemUtil__sget_instance;
PROCEDURE FileItemUtil__sset_instance*(v: Object): Object; BEGIN FileItemUtil__clinit(); FileItemUtil__sv_instance := v; RETURN v END FileItemUtil__sset_instance;
PROCEDURE FileItemUtil__clinit*();
BEGIN
    IF FileItemUtil__sinit THEN RETURN END;
    FileItemUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    FileItemUtil__sv_instance := FileItemUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END FileItemUtil__clinit;
PROCEDURE FileItemUtil__initFields*(this: FileItemUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_DEFAULT_CHARSET := jr_str("ISO-8859-1");
    IF jr_exc # NIL THEN RETURN END;
END FileItemUtil__initFields;
PROCEDURE FileItemUtil__init_0__p*(this: FileItemUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileItemUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileItemUtil__init_0__p;
PROCEDURE FileItemUtil__new_0__p*(): Object;
  VAR this: FileItemUtil;
BEGIN
    FileItemUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileItemUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileItemUtil__new_0__p;
PROCEDURE FileItemUtil__s_getInstance_0__p*(): Object;
BEGIN
    FileItemUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN FileItemUtil__sget_instance();
    RETURN NIL;
END FileItemUtil__s_getInstance_0__p;
PROCEDURE (VAR this: FileItemUtilDesc) m_getString_1__pAB_rT*(l_byteArray: JIntArray): Object, EXTENSIBLE;
BEGIN
        RETURN String__new_2__hABT(l_byteArray, this.f_DEFAULT_CHARSET);
    RETURN NIL;
END m_getString_1__pAB_rT;
PROCEDURE (VAR this: FileItemUtilDesc) m_getString_1__pO_rT*(l_fileItem: Object): Object, EXTENSIBLE;
BEGIN
        RETURN String__new_2__hABT(FileItemUtil__u_getBytes_1__hO(this.jself, l_fileItem), FileItemUtil__uget_DEFAULT_CHARSET(this.jself));
    RETURN NIL;
END m_getString_1__pO_rT;
PROCEDURE (VAR this: FileItemUtilDesc) m_getBytes_1__pO_rAB*(l_fileItem: Object): JIntArray, EXTENSIBLE;
  VAR
    l_streamUtil: Object;
    l_inputStream: Object;
    l_outputStream: Object;
    l_stringBuffer: Object;
    jres_N72207: Object;
    jexc_N72207: Object;
    jtbrk_N72207: BOOLEAN;
    jtcont_N72207: BOOLEAN;
    jret: BOOLEAN;
    jretv: JIntArray;
  PROCEDURE jtry_N72207();
  BEGIN
            l_inputStream := jm_openStream_0__h__cFileItemStream(l_fileItem);
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFormField_0__h__cFileItemStream(l_fileItem) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("FileItemStream FieldName: "), jr_strO(jm_getFieldName_0__h__cFileItemStream(l_fileItem))), this.jself, jr_str("write()"));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Uploaded File FieldName: "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getFieldName_0__h__cFileItemStream(l_fileItem));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" name = "));
                IF jr_exc # NIL THEN RETURN END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cFileItemStream(l_fileItem));
                IF jr_exc # NIL THEN RETURN END;
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), this.jself, jr_str("write()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_outputStream := jcast_ByteArrayOutputStream(jm_get_3__hOOAI__cStreamUtil(l_streamUtil, l_inputStream, l_outputStream, jr_newIntArray(16384)));
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toByteArray_0__h__cByteArrayOutputStream(l_outputStream); jret := TRUE; RETURN;
  END jtry_N72207;
BEGIN
        l_streamUtil := StreamUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_inputStream := NIL;
        l_outputStream := NIL;
        jtbrk_N72207 := FALSE; jtcont_N72207 := FALSE; jres_N72207 := NIL;
        jtry_N72207(); jres_N72207 := jr_takeExc();
        IF jres_N72207 # NIL THEN
            jexc_N72207 := jr_excObj(jres_N72207);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF TRUE THEN
            jm_close_1__hO__cStreamUtil(l_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(l_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(jres_N72207);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
        END;
            jm_close_1__hO__cStreamUtil(l_streamUtil, l_outputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_close_1__hO__cStreamUtil(l_streamUtil, l_inputStream);
            IF jr_exc # NIL THEN RETURN NIL END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getBytes_1__pO_rAB;
PROCEDURE (VAR this: FileItemUtilDesc) m_write_2__pOO_rV*(l_fileItem: Object; l_file: Object), EXTENSIBLE;
BEGIN
        jm_write_1__hO__cFileItem(l_fileItem, AbFileNativeUtil__s_get_1__hO(l_file));
        IF jr_exc # NIL THEN RETURN END;
END m_write_2__pOO_rV;

