(* Generated Code Do Not Modify *)
(*jpackage views.admin.storefront*)

(*jclass AddValidationStoreFrontView extends HttpContextView implements ValidationComponentInterface*)
TYPE
  AddValidationStoreFrontView* = POINTER TO AddValidationStoreFrontViewDesc;
  AddValidationStoreFrontViewDesc* = EXTENSIBLE RECORD (HttpContextViewDesc)
    f_logUtil*: Object;
    f_newStoreFrontInterface*: Object;
  END;
VAR
  AddValidationStoreFrontView__sinit: BOOLEAN;
PROCEDURE AddValidationStoreFrontView__clinit*();
BEGIN
    IF AddValidationStoreFrontView__sinit THEN RETURN END;
    AddValidationStoreFrontView__sinit := TRUE;
    HttpContextView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AddValidationStoreFrontView__clinit;
PROCEDURE AddValidationStoreFrontView__initFields*(this: AddValidationStoreFrontView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AddValidationStoreFrontView__initFields;
PROCEDURE AddValidationStoreFrontView__init_1__pO*(this: AddValidationStoreFrontView; l_transformInfoInterface: Object);
BEGIN
        HttpContextView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AddValidationStoreFrontView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_newStoreFrontInterface := jcast_StoreFrontInterface(StoreFront__new_1__hO(jcast_HttpServletRequest(jm_getRequest_0__h__cPageContext(AddValidationStoreFrontView__u_getPageContext_0__h(this)))));
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface) = NIL) THEN
            jm_setName_1__hT__cStoreFrontInterface(this.f_newStoreFrontInterface, jm_getStoreName_0__h__cWeblisketSession(AddValidationStoreFrontView__u_getWeblisketSession_0__h(this)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AddValidationStoreFrontView__init_1__pO;
PROCEDURE AddValidationStoreFrontView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AddValidationStoreFrontView;
BEGIN
    AddValidationStoreFrontView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AddValidationStoreFrontView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AddValidationStoreFrontView__new_1__pO;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_e: Object;
    jres_N75298: Object;
    jexc_N75298: Object;
    jtbrk_N75298: BOOLEAN;
    jtcont_N75298: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N75298();
  BEGIN
            l_valid := TRUE;
            IF (jm_isValid_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface) = FALSE) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (StoreFrontFactory__s_getInstance_1__hT(jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface)) # NIL) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFile_0__h__cAbFile(AbFile__s_createAbFileFromAbPath_1__hO(AbPath__new_2__hOT(AddValidationStoreFrontView__u_getStoreViewsPath_0__h(this.jself), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())))) THEN
                l_valid := FALSE;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N75298;
BEGIN
        jtbrk_N75298 := FALSE; jtcont_N75298 := FALSE; jres_N75298 := NIL;
        jtry_N75298(); jres_N75298 := jr_takeExc();
        IF jres_N75298 # NIL THEN
            jexc_N75298 := jr_excObj(jres_N75298);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N75298) THEN
                l_e := jexc_N75298;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N75298);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_getStoreViewsPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, URLGLOBALS__s_getMainPath_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_XSLPATH__cFREEBLISKET_PATH_GLOBALS(FREEBLISKET_PATH_GLOBALS__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_getStoreViewsPath_0__p_rT;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N76090: Object;
    jexc_N76090: Object;
    jtbrk_N76090: BOOLEAN;
    jtcont_N76090: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76090();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isValid_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface) = FALSE) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_validationInfo_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (StoreFrontFactory__s_getInstance_1__hT(jm_getName_0__h__cStoreFrontInterface(this.f_newStoreFrontInterface)) # NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Store name already used<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isFile_0__h__cAbFile(AbFile__s_createAbFileFromAbPath_1__hO(AbPath__new_2__hOT(AddValidationStoreFrontView__u_getStoreViewsPath_0__h(this.jself), jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h())))) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Store name clashes with template name<br/>"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N76090;
BEGIN
        jtbrk_N76090 := FALSE; jtcont_N76090 := FALSE; jres_N76090 := NIL;
        jtry_N76090(); jres_N76090 := jr_takeExc();
        IF jres_N76090 # NIL THEN
            jexc_N76090 := jr_excObj(jres_N76090);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76090) THEN
                l_e := jexc_N76090;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N76090);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: AddValidationStoreFrontViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AddValidationStoreFrontView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

