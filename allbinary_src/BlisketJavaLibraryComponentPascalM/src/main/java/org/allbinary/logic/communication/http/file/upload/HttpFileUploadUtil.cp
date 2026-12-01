(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload*)

(*jclass HttpFileUploadUtil extends Object*)
TYPE
  HttpFileUploadUtil* = POINTER TO HttpFileUploadUtilDesc;
  HttpFileUploadUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  HttpFileUploadUtil__sinit: BOOLEAN;
  HttpFileUploadUtil__sv_instance*: Object;
PROCEDURE HttpFileUploadUtil__sget_instance*(): Object; BEGIN HttpFileUploadUtil__clinit(); RETURN HttpFileUploadUtil__sv_instance END HttpFileUploadUtil__sget_instance;
PROCEDURE HttpFileUploadUtil__sset_instance*(v: Object): Object; BEGIN HttpFileUploadUtil__clinit(); HttpFileUploadUtil__sv_instance := v; RETURN v END HttpFileUploadUtil__sset_instance;
PROCEDURE HttpFileUploadUtil__clinit*();
BEGIN
    IF HttpFileUploadUtil__sinit THEN RETURN END;
    HttpFileUploadUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HttpFileUploadUtil__sv_instance := HttpFileUploadUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpFileUploadUtil__clinit;
PROCEDURE HttpFileUploadUtil__initFields*(this: HttpFileUploadUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HttpFileUploadUtil__initFields;
PROCEDURE HttpFileUploadUtil__s_getInstance_0__p*(): Object;
BEGIN
    HttpFileUploadUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN HttpFileUploadUtil__sget_instance();
    RETURN NIL;
END HttpFileUploadUtil__s_getInstance_0__p;
PROCEDURE HttpFileUploadUtil__init_0__p*(this: HttpFileUploadUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HttpFileUploadUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HttpFileUploadUtil__init_0__p;
PROCEDURE HttpFileUploadUtil__new_0__p*(): Object;
  VAR this: HttpFileUploadUtil;
BEGIN
    HttpFileUploadUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HttpFileUploadUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HttpFileUploadUtil__new_0__p;
PROCEDURE (VAR this: HttpFileUploadUtilDesc) m_isValid_1__pO_rZ*(l_anyType: Object): BOOLEAN, EXTENSIBLE;
BEGIN
        IF ((l_anyType # NIL) & (~(jisa_String(l_anyType)))) THEN
            IF jisa_FileItem(l_anyType) THEN
                RETURN TRUE;
            ELSE
                jr_throw(Exception__new_1__hT(jr_concat(jr_str("Object Not Instance Of FileItem but is: "), ClassUtil__s_viewAll_2__hOT(l_anyType, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h())))));
                IF jr_exc # NIL THEN RETURN FALSE END;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_isValid_1__pO_rZ;
PROCEDURE HttpFileUploadUtil__s_log_1__pO*(l_fileItem: Object);
  VAR
    l_logUtil: Object;
    l_stringBuffer: Object;
    l_commonSeps: Object;
BEGIN
    HttpFileUploadUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("FileItem Log:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Content Type:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getContentType_0__h__cFileItemStream(l_fileItem));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Field Name:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getFieldName_0__h__cFileItemStream(l_fileItem));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cFileItemStream(l_fileItem));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Size:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Not Calculated Yet"));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTP__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), HttpFileUploadUtil__u_getInstance_0__h(NIL), jr_str("log()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HttpFileUploadUtil__s_log_1__pO;
PROCEDURE HttpFileUploadUtil__s_log_1__pO*(l_fileItem: Object);
  VAR
    l_logUtil: Object;
    l_stringBuffer: Object;
    l_commonSeps: Object;
BEGIN
    HttpFileUploadUtil__clinit();
    IF jr_exc # NIL THEN RETURN END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_commonSeps := CommonSeps__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("FileItem Log:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Content Type:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getContentType_0__h__cFileItem(l_fileItem));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Field Name:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hU__cStringMaker(l_stringBuffer, jm_getFieldName_0__h__cFileItem(l_fileItem));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Name:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cFileItem(l_fileItem));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(l_commonSeps));
        IF jr_exc # NIL THEN RETURN END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Size:"));
        IF jr_exc # NIL THEN RETURN END;
        jm_appendlong_1__hU__cStringMaker(l_stringBuffer, jr_d2l(jm_getSize_0__h__cFileItem(l_fileItem)));
        IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPREQUEST__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(l_logUtil, jm_toString_0__h__cStringMaker(l_stringBuffer), HttpFileUploadUtil__u_getInstance_0__h(NIL), jr_str("log()"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END HttpFileUploadUtil__s_log_1__pO;

