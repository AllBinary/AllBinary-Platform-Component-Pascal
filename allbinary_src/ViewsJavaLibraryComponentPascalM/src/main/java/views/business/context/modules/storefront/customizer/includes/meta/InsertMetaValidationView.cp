(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.meta*)

(*jclass InsertMetaValidationView extends MetaView implements ValidationComponentInterface*)
TYPE
  InsertMetaValidationView* = POINTER TO InsertMetaValidationViewDesc;
  InsertMetaValidationViewDesc* = EXTENSIBLE RECORD (MetaViewDesc)
    f_logUtil*: Object;
  END;
VAR
  InsertMetaValidationView__sinit: BOOLEAN;
PROCEDURE InsertMetaValidationView__clinit*();
BEGIN
    IF InsertMetaValidationView__sinit THEN RETURN END;
    InsertMetaValidationView__sinit := TRUE;
    MetaView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertMetaValidationView__clinit;
PROCEDURE InsertMetaValidationView__initFields*(this: InsertMetaValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertMetaValidationView__initFields;
PROCEDURE InsertMetaValidationView__init_1__pO*(this: InsertMetaValidationView; l_transformInfoInterface: Object);
BEGIN
        MetaView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertMetaValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InsertMetaValidationView__init_1__pO;
PROCEDURE InsertMetaValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertMetaValidationView;
BEGIN
    InsertMetaValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertMetaValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertMetaValidationView__new_1__pO;
PROCEDURE (VAR this: InsertMetaValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertMetaValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72265: Object;
    jexc_N72265: Object;
    jtbrk_N72265: BOOLEAN;
    jtcont_N72265: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72265();
  BEGIN
            l_isValid := TRUE;
            jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertMetaValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72265;
BEGIN
        jtbrk_N72265 := FALSE; jtcont_N72265 := FALSE; jres_N72265 := NIL;
        jtry_N72265(); jres_N72265 := jr_takeExc();
        IF jres_N72265 # NIL THEN
            jexc_N72265 := jr_excObj(jres_N72265);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72265) THEN
                l_e := jexc_N72265;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72265);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertMetaValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72595: Object;
    jexc_N72595: Object;
    jtbrk_N72595: BOOLEAN;
    jtcont_N72595: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72595();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72595;
BEGIN
        jtbrk_N72595 := FALSE; jtcont_N72595 := FALSE; jres_N72595 := NIL;
        jtry_N72595(); jres_N72595 := jr_takeExc();
        IF jres_N72595 # NIL THEN
            jexc_N72595 := jr_excObj(jres_N72595);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72595) THEN
                l_e := jexc_N72595;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72595);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertMetaValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertMetaValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertMetaValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertMetaValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

