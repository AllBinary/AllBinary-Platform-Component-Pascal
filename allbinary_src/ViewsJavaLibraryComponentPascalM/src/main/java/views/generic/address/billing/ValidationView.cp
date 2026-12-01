(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.billing*)

(*jclass ValidationView extends BillingAddressesView implements ValidationComponentInterface*)
TYPE
  ValidationView* = POINTER TO ValidationViewDesc;
  ValidationViewDesc* = EXTENSIBLE RECORD (BillingAddressesViewDesc)
  END;
VAR
  ValidationView__sinit: BOOLEAN;
PROCEDURE ValidationView__clinit*();
BEGIN
    IF ValidationView__sinit THEN RETURN END;
    ValidationView__sinit := TRUE;
    BillingAddressesView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ValidationView__clinit;
PROCEDURE ValidationView__initFields*(this: ValidationView);
BEGIN
END ValidationView__initFields;
PROCEDURE ValidationView__init_1__pO*(this: ValidationView; l_transformInfoInterface: Object);
BEGIN
        BillingAddressesView__init_1__hO(this, l_transformInfoInterface);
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
    l_billingAddressesEntity: Object;
BEGIN
        l_billingAddressesEntity := BillingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(ValidationView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_streetAddresses := jm_get_0__h__cBillingAddressesEntity(l_billingAddressesEntity);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_streetAddresses = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cBasicArrayList(this.f_streetAddresses) < 1) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: ValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("No Billing Addresses to display.<br />");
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

