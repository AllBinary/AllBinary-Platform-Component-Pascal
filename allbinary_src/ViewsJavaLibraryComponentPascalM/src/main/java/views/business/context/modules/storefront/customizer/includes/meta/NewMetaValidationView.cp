(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.meta*)

(*jclass NewMetaValidationView extends MetaView implements ValidationComponentInterface*)
TYPE
  NewMetaValidationView* = POINTER TO NewMetaValidationViewDesc;
  NewMetaValidationViewDesc* = EXTENSIBLE RECORD (MetaViewDesc)
    f_logUtil*: Object;
  END;
VAR
  NewMetaValidationView__sinit: BOOLEAN;
PROCEDURE NewMetaValidationView__clinit*();
BEGIN
    IF NewMetaValidationView__sinit THEN RETURN END;
    NewMetaValidationView__sinit := TRUE;
    MetaView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewMetaValidationView__clinit;
PROCEDURE NewMetaValidationView__initFields*(this: NewMetaValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NewMetaValidationView__initFields;
PROCEDURE NewMetaValidationView__init_1__pO*(this: NewMetaValidationView; l_transformInfoInterface: Object);
BEGIN
        MetaView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewMetaValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NewMetaValidationView__init_1__pO;
PROCEDURE NewMetaValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewMetaValidationView;
BEGIN
    NewMetaValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewMetaValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewMetaValidationView__new_1__pO;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72319: Object;
    jexc_N72319: Object;
    jtbrk_N72319: BOOLEAN;
    jtcont_N72319: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72319();
  BEGIN
            IF TRUE THEN
                jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), NewMetaValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.jself));
                IF jr_exc # NIL THEN RETURN END;
            END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72319;
BEGIN
        jtbrk_N72319 := FALSE; jtcont_N72319 := FALSE; jres_N72319 := NIL;
        jtry_N72319(); jres_N72319 := jr_takeExc();
        IF jres_N72319 # NIL THEN
            jexc_N72319 := jr_excObj(jres_N72319);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72319) THEN
                l_e := jexc_N72319;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72319);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72629: Object;
    jexc_N72629: Object;
    jtbrk_N72629: BOOLEAN;
    jtcont_N72629: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72629();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72629;
BEGIN
        jtbrk_N72629 := FALSE; jtcont_N72629 := FALSE; jres_N72629 := NIL;
        jtry_N72629(); jres_N72629 := jr_takeExc();
        IF jres_N72629 # NIL THEN
            jexc_N72629 := jr_excObj(jres_N72629);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72629) THEN
                l_e := jexc_N72629;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72629);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_1__hO__cValidationOnlyTempUtil(ValidationOnlyTempUtil__s_getInstance_0__h(), this.jself);
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: NewMetaValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewMetaValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

