(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.http.file.upload*)

(*jclass AbFileUploadFactory extends Object*)
TYPE
  AbFileUploadFactory* = POINTER TO AbFileUploadFactoryDesc;
  AbFileUploadFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  AbFileUploadFactory__sinit: BOOLEAN;
  AbFileUploadFactory__sv_instance*: Object;
PROCEDURE AbFileUploadFactory__sget_instance*(): Object; BEGIN AbFileUploadFactory__clinit(); RETURN AbFileUploadFactory__sv_instance END AbFileUploadFactory__sget_instance;
PROCEDURE AbFileUploadFactory__sset_instance*(v: Object): Object; BEGIN AbFileUploadFactory__clinit(); AbFileUploadFactory__sv_instance := v; RETURN v END AbFileUploadFactory__sset_instance;
PROCEDURE AbFileUploadFactory__clinit*();
BEGIN
    IF AbFileUploadFactory__sinit THEN RETURN END;
    AbFileUploadFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AbFileUploadFactory__sv_instance := AbFileUploadFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbFileUploadFactory__clinit;
PROCEDURE AbFileUploadFactory__initFields*(this: AbFileUploadFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AbFileUploadFactory__initFields;
PROCEDURE AbFileUploadFactory__s_getInstance_0__p*(): Object;
BEGIN
    AbFileUploadFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AbFileUploadFactory__sget_instance();
    RETURN NIL;
END AbFileUploadFactory__s_getInstance_0__p;
PROCEDURE AbFileUploadFactory__init_0__p*(this: AbFileUploadFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbFileUploadFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AbFileUploadFactory__init_0__p;
PROCEDURE AbFileUploadFactory__new_0__p*(): Object;
  VAR this: AbFileUploadFactory;
BEGIN
    AbFileUploadFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbFileUploadFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbFileUploadFactory__new_0__p;
PROCEDURE (VAR this: AbFileUploadFactoryDesc) m_getFileItemStreamList_1__pO_rO*(l_httpServletRequest: Object): Object, EXTENSIBLE;
  VAR
    l_fileUpload: Object;
    l_iterator: Object;
    l_items: Object;
    l_fileItemStream: Object;
    l_fileItem: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N77910: Object;
    jexc_N77910: Object;
    jtbrk_N77910: BOOLEAN;
    jtcont_N77910: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77910();
  BEGIN
            l_fileUpload := AbFileUpload__new_1__hO(AbFileItemFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_iterator := jm_getItemIterator_1__hO__cAbFileUpload(l_fileUpload, l_httpServletRequest);
            IF jr_exc # NIL THEN RETURN END;
            l_items := ArrayList__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            WHILE jm_hasNext_0__h__cFileItemIterator(l_iterator) DO
                IF jr_exc # NIL THEN RETURN END;
                l_fileItemStream := jm_next_0__h__cFileItemIterator(l_iterator);
                IF jr_exc # NIL THEN RETURN END;
                HttpFileUploadUtil__s_log_1__hO(l_fileItemStream);
                IF jr_exc # NIL THEN RETURN END;
                l_fileItem := AbFileItem__new_3__hTTAB(jm_getName_0__h__cFileItemStream(l_fileItemStream), jm_getFieldName_0__h__cFileItemStream(l_fileItemStream), jm_getBytes_1__hO__cFileItemUtil(FileItemUtil__s_getInstance_0__h(), l_fileItemStream));
                IF jr_exc # NIL THEN RETURN END;
                jm_add_1__hO__cList(l_items, l_fileItem);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_items; jret := TRUE; RETURN;
  END jtry_N77910;
BEGIN
        jtbrk_N77910 := FALSE; jtcont_N77910 := FALSE; jres_N77910 := NIL;
        jtry_N77910(); jres_N77910 := jr_takeExc();
        IF jres_N77910 # NIL THEN
            jexc_N77910 := jr_excObj(jres_N77910);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77910) THEN
                l_e := jexc_N77910;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("get()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N77910);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getFileItemStreamList_1__pO_rO;
PROCEDURE (VAR this: AbFileUploadFactoryDesc) m_getFileItemList_1__pO_rO*(l_httpServletRequest: Object): Object, EXTENSIBLE;
  VAR
    l_abFileUpload: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N78594: Object;
    jexc_N78594: Object;
    jtbrk_N78594: BOOLEAN;
    jtcont_N78594: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78594();
  BEGIN
            l_abFileUpload := AbFileUpload__new_1__hO(AbFileItemFactory__new_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_parseRequest_1__hO__cAbFileUpload(l_abFileUpload, l_httpServletRequest); jret := TRUE; RETURN;
  END jtry_N78594;
BEGIN
        jtbrk_N78594 := FALSE; jtcont_N78594 := FALSE; jres_N78594 := NIL;
        jtry_N78594(); jres_N78594 := jr_takeExc();
        IF jres_N78594 # NIL THEN
            jexc_N78594 := jr_excObj(jres_N78594);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78594) THEN
                l_e := jexc_N78594;
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_HTTPERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("get()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N78594);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getFileItemList_1__pO_rO;

