(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.style.css.template.retail*)

(*jclass InsertCssValidationView extends CssCustomizerView implements ValidationComponentInterface*)
TYPE
  InsertCssValidationView* = POINTER TO InsertCssValidationViewDesc;
  InsertCssValidationViewDesc* = EXTENSIBLE RECORD (CssCustomizerViewDesc)
    f_logUtil*: Object;
  END;
VAR
  InsertCssValidationView__sinit: BOOLEAN;
PROCEDURE InsertCssValidationView__clinit*();
BEGIN
    IF InsertCssValidationView__sinit THEN RETURN END;
    InsertCssValidationView__sinit := TRUE;
    CssCustomizerView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertCssValidationView__clinit;
PROCEDURE InsertCssValidationView__initFields*(this: InsertCssValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertCssValidationView__initFields;
PROCEDURE InsertCssValidationView__init_1__pO*(this: InsertCssValidationView; l_transformInfoInterface: Object);
  VAR
    l_requestHashMap: Object;
BEGIN
        CssCustomizerView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertCssValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_requestHashMap := jm_toHashMap_0__h__cNameSpaceRequestParams(NameSpaceRequestParams__new_1__hO(InsertCssValidationView__u_getPageContext_0__h(this)));
        IF jr_exc # NIL THEN RETURN END;
        this.f_styleValidationInterface := CssStyleValidation__new_1__hO(l_requestHashMap);
        IF jr_exc # NIL THEN RETURN END;
END InsertCssValidationView__init_1__pO;
PROCEDURE InsertCssValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertCssValidationView;
BEGIN
    InsertCssValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertCssValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertCssValidationView__new_1__pO;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72830: Object;
    jexc_N72830: Object;
    jtbrk_N72830: BOOLEAN;
    jtcont_N72830: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72830();
  BEGIN
            l_isValid := TRUE;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Started Validation"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (l_isValid = TRUE) THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertCssValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.f_styleValidationInterface));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72830;
BEGIN
        jtbrk_N72830 := FALSE; jtcont_N72830 := FALSE; jres_N72830 := NIL;
        jtry_N72830(); jres_N72830 := jr_takeExc();
        IF jres_N72830 # NIL THEN
            jexc_N72830 := jr_excObj(jres_N72830);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72830) THEN
                l_e := jexc_N72830;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72830);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N73326: Object;
    jexc_N73326: Object;
    jtbrk_N73326: BOOLEAN;
    jtcont_N73326: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73326();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73326;
BEGIN
        jtbrk_N73326 := FALSE; jtcont_N73326 := FALSE; jres_N73326 := NIL;
        jtry_N73326(); jres_N73326 := jr_takeExc();
        IF jres_N73326 # NIL THEN
            jexc_N73326 := jr_excObj(jres_N73326);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73326) THEN
                l_e := jexc_N73326;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N73326);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N73670: Object;
    jexc_N73670: Object;
    jtbrk_N73670: BOOLEAN;
    jtcont_N73670: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73670();
  BEGIN
            jretv := jm_generate_2__hUO__cStoreCustomizerComponentUtil(StoreCustomizerComponentUtil__s_getInstance_0__h(), this.f_abeClientInformation, InsertCssValidationView__u_getTransformInfoInterface_0__h(this.jself)); jret := TRUE; RETURN;
  END jtry_N73670;
BEGIN
        jtbrk_N73670 := FALSE; jtcont_N73670 := FALSE; jres_N73670 := NIL;
        jtry_N73670(); jres_N73670 := jr_takeExc();
        IF jres_N73670 # NIL THEN
            jexc_N73670 := jr_excObj(jres_N73670);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73670) THEN
                l_e := jexc_N73670;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N73670);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: InsertCssValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertCssValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

