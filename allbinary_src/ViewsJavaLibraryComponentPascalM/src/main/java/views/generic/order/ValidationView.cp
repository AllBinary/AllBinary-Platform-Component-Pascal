(* Generated Code Do Not Modify *)
(*jpackage views.generic.order*)

(*jclass ValidationView extends OrderView implements ValidationComponentInterface*)
TYPE
  ValidationView* = POINTER TO ValidationViewDesc;
  ValidationViewDesc* = EXTENSIBLE RECORD (OrderViewDesc)
    f_logUtil*: Object;
  END;
VAR
  ValidationView__sinit: BOOLEAN;
PROCEDURE ValidationView__clinit*();
BEGIN
    IF ValidationView__sinit THEN RETURN END;
    ValidationView__sinit := TRUE;
    OrderView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ValidationView__clinit;
PROCEDURE ValidationView__initFields*(this: ValidationView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidationView__initFields;
PROCEDURE ValidationView__init_1__pO*(this: ValidationView; l_transformInfoInterface: Object);
BEGIN
        OrderView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        ValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ValidationView__init_1__pO;
PROCEDURE ValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: ValidationView;
BEGIN
    ValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidationView__new_1__pO;
PROCEDURE (VAR this: ValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_valid: Object;
    l_orderItems: Object;
    l_e: Object;
    jres_N76002: Object;
    jexc_N76002: Object;
    jtbrk_N76002: BOOLEAN;
    jtcont_N76002: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76002();
  BEGIN
            l_valid := TRUE;
            IF (jm_isIdValid_0__h__cOrder(this.f_order) = FALSE) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            ELSE
                this.f_orderHistory := OrderHistoryFactory__s_getInstance_1__hT(jm_getId_0__h__cOrder(this.f_order));
                IF jr_exc # NIL THEN RETURN END;
                IF ((this.f_orderHistory = NIL) OR (jm_isValid_0__h__cOrderHistory(this.f_orderHistory) = FALSE)) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderItems := OrderItemsEntity__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_basketReview := jm_getBasketReview_1__hT__cOrderItemsEntity(l_orderItems, jm_getId_0__h__cOrder(this.f_order));
                IF jr_exc # NIL THEN RETURN END;
                IF ((this.f_basketReview = NIL) OR (jm_isValid_0__h__cBasketReview(this.f_basketReview) = FALSE)) THEN
                    jretv := FALSE; jret := TRUE; RETURN;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_valid; jret := TRUE; RETURN;
  END jtry_N76002;
BEGIN
        jtbrk_N76002 := FALSE; jtcont_N76002 := FALSE; jres_N76002 := NIL;
        jtry_N76002(); jres_N76002 := jr_takeExc();
        IF jres_N76002 # NIL THEN
            jexc_N76002 := jr_excObj(jres_N76002);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76002) THEN
                l_e := jexc_N76002;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to validate form"), this.jself, jgetf_IS_VALID__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76002);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: ValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_orderItems: Object;
    l_e: Object;
    jres_N76694: Object;
    jexc_N76694: Object;
    jtbrk_N76694: BOOLEAN;
    jtcont_N76694: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76694();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_isIdValid_0__h__cOrder(this.f_order) = FALSE) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getIdValidationInfo_0__h__cOrder(this.f_order));
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                this.f_orderHistory := OrderHistoryFactory__s_getInstance_1__hT(jm_getId_0__h__cOrder(this.f_order));
                IF jr_exc # NIL THEN RETURN END;
                IF ((this.f_orderHistory = NIL) OR (jm_isValid_0__h__cOrderHistory(this.f_orderHistory) = FALSE)) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Order History data error for: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cOrder(this.f_order));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_orderItems := OrderItemsEntity__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                this.f_basketReview := jm_getBasketReview_1__hT__cOrderItemsEntity(l_orderItems, jm_getId_0__h__cOrder(this.f_order));
                IF jr_exc # NIL THEN RETURN END;
                IF (this.f_basketReview = NIL) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Order Items data error - does not exist for: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cOrder(this.f_order));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_isValid_0__h__cBasketReview(this.f_basketReview) = FALSE) THEN
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Order Items data error - not valid for: "));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getId_0__h__cOrder(this.f_order));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("<br />"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N76694;
BEGIN
        jtbrk_N76694 := FALSE; jtcont_N76694 := FALSE; jres_N76694 := NIL;
        jtry_N76694(); jres_N76694 := jr_takeExc();
        IF jres_N76694 # NIL THEN
            jexc_N76694 := jr_excObj(jres_N76694);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76694) THEN
                l_e := jexc_N76694;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Failed to generate validation error info"), this.jself, jr_str("validationInfo()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jr_str("Error Validating Form");
            ELSE
                jr_throw(jres_N76694);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: ValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: ValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: ValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN ValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

