(* Generated Code Do Not Modify *)
(*jpackage admin.tags*)

(*jclass MultipartRequestParamForwardTag extends CustomTagSupport*)
TYPE
  MultipartRequestParamForwardTag* = POINTER TO MultipartRequestParamForwardTagDesc;
  MultipartRequestParamForwardTagDesc* = EXTENSIBLE RECORD (CustomTagSupportDesc)
    f_page*: Object;
    f_command*: Object;
    f_paramVector*: Object;
  END;
VAR
  MultipartRequestParamForwardTag__sinit: BOOLEAN;
PROCEDURE MultipartRequestParamForwardTag__clinit*();
BEGIN
    IF MultipartRequestParamForwardTag__sinit THEN RETURN END;
    MultipartRequestParamForwardTag__sinit := TRUE;
    CustomTagSupport__clinit();
    IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamForwardTag__clinit;
PROCEDURE MultipartRequestParamForwardTag__initFields*(this: MultipartRequestParamForwardTag);
BEGIN
END MultipartRequestParamForwardTag__initFields;
PROCEDURE MultipartRequestParamForwardTag__init_0__p*(this: MultipartRequestParamForwardTag);
BEGIN
    CustomTagSupport__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultipartRequestParamForwardTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultipartRequestParamForwardTag__init_0__p;
PROCEDURE MultipartRequestParamForwardTag__new_0__p*(): Object;
  VAR this: MultipartRequestParamForwardTag;
BEGIN
    MultipartRequestParamForwardTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultipartRequestParamForwardTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultipartRequestParamForwardTag__new_0__p;
PROCEDURE (VAR this: MultipartRequestParamForwardTagDesc) m_setPage_1__pT_rV*(l_page: Object), EXTENSIBLE;
BEGIN
        this.f_page := l_page;
END m_setPage_1__pT_rV;
PROCEDURE (VAR this: MultipartRequestParamForwardTagDesc) m_setCommand_1__pT_rV*(l_command: Object), EXTENSIBLE;
BEGIN
        this.f_command := l_command;
END m_setCommand_1__pT_rV;
PROCEDURE (VAR this: MultipartRequestParamForwardTagDesc) m_setParamVector_1__pO_rV*(l_paramVector: Object), EXTENSIBLE;
BEGIN
        this.f_paramVector := l_paramVector;
END m_setParamVector_1__pO_rV;
PROCEDURE (VAR this: MultipartRequestParamForwardTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_parentTag: Object;
    l_hashMap: Object;
    l_multipartRequestParamForwardHelper: Object;
    l_e: Object;
    jres_N71163: Object;
    jexc_N71163: Object;
    jtbrk_N71163: BOOLEAN;
    jtcont_N71163: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N71163();
  BEGIN
            l_parentTag := jcast_HelperTag(MultipartRequestParamForwardTag__u_getParent_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jm_isValid_2__hOO__cParentInventoryTagHelper(ParentInventoryTagHelper__s_getInstance_0__h(), this.jself, l_parentTag);
            IF jr_exc # NIL THEN RETURN END;
            l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTO__cHashMap(l_hashMap, AbTagData__sget_PARENT(), l_parentTag);
            IF jr_exc # NIL THEN RETURN END;
            l_multipartRequestParamForwardHelper := MultipartRequestParamForwardHelper__new_5__hOTTOU(l_parentTag, this.f_page, this.f_command, this.f_paramVector, this.f_pageContext);
            IF jr_exc # NIL THEN RETURN END;
            jm_forward_0__h__cMultipartRequestParamForwardHelper(l_multipartRequestParamForwardHelper);
            IF jr_exc # NIL THEN RETURN END;
            jretv := Tag__sget_SKIP_BODY(); jret := TRUE; RETURN;
  END jtry_N71163;
BEGIN
        jtbrk_N71163 := FALSE; jtcont_N71163 := FALSE; jres_N71163 := NIL;
        jtry_N71163(); jres_N71163 := jr_takeExc();
        IF jres_N71163 # NIL THEN
            jexc_N71163 := jr_excObj(jres_N71163);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N71163) THEN
                l_e := jexc_N71163;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN Tag__sget_SKIP_BODY();
            ELSIF jisa_Exception(jexc_N71163) THEN
                l_e := jexc_N71163;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN Tag__sget_SKIP_BODY();
            ELSE
                jr_throw(jres_N71163);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

