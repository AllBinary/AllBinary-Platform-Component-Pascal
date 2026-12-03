(* Generated Code Do Not Modify *)
(*jpackage views.business.context.modules.storefront.customizer.includes.globals*)

(*jclass InsertGlobalsValidationView extends GlobalsView implements ValidationComponentInterface*)
TYPE
  InsertGlobalsValidationView* = POINTER TO InsertGlobalsValidationViewDesc;
  InsertGlobalsValidationViewDesc* = EXTENSIBLE RECORD (GlobalsViewDesc)
    f_logUtil*: Object;
  END;
VAR
  InsertGlobalsValidationView__sinit: BOOLEAN;
PROCEDURE InsertGlobalsValidationView__clinit*();
BEGIN
    IF InsertGlobalsValidationView__sinit THEN RETURN END;
    InsertGlobalsValidationView__sinit := TRUE;
    GlobalsView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InsertGlobalsValidationView__clinit;
PROCEDURE InsertGlobalsValidationView__initFields*(this: InsertGlobalsValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InsertGlobalsValidationView__initFields;
PROCEDURE InsertGlobalsValidationView__init_1__pO*(this: InsertGlobalsValidationView; l_transformInfoInterface: Object);
BEGIN
        GlobalsView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InsertGlobalsValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InsertGlobalsValidationView__init_1__pO;
PROCEDURE InsertGlobalsValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InsertGlobalsValidationView;
BEGIN
    InsertGlobalsValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InsertGlobalsValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InsertGlobalsValidationView__new_1__pO;
PROCEDURE (VAR this: InsertGlobalsValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: InsertGlobalsValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_isValid: Object;
    l_e: Object;
    jres_N72260: Object;
    jexc_N72260: Object;
    jtbrk_N72260: BOOLEAN;
    jtcont_N72260: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72260();
  BEGIN
            l_isValid := TRUE;
            jm_insert_2__hOO__cCustomizerUtil(CustomizerUtil__s_getInstance_0__h(), InsertGlobalsValidationView__u_getTransformInfoInterface_0__h(this.jself), jcast_DomNodeInterface(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_isValid; jret := TRUE; RETURN;
  END jtry_N72260;
BEGIN
        jtbrk_N72260 := FALSE; jtcont_N72260 := FALSE; jres_N72260 := NIL;
        jtry_N72260(); jres_N72260 := jr_takeExc();
        IF jres_N72260 # NIL THEN
            jexc_N72260 := jr_excObj(jres_N72260);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72260) THEN
                l_e := jexc_N72260;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72260);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: InsertGlobalsValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_e: Object;
    jres_N72590: Object;
    jexc_N72590: Object;
    jtbrk_N72590: BOOLEAN;
    jtcont_N72590: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72590();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N72590;
BEGIN
        jtbrk_N72590 := FALSE; jtcont_N72590 := FALSE; jres_N72590 := NIL;
        jtry_N72590(); jres_N72590 := jr_takeExc();
        IF jres_N72590 # NIL THEN
            jexc_N72590 := jr_excObj(jres_N72590);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72590) THEN
                l_e := jexc_N72590;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Getting Validation Info");
            ELSE
                jr_throw(jres_N72590);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: InsertGlobalsValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: InsertGlobalsValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: InsertGlobalsValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN InsertGlobalsValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

