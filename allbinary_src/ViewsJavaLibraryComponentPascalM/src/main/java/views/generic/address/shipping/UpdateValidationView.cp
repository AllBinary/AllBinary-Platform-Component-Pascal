(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass UpdateValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  UpdateValidationView* = POINTER TO UpdateValidationViewDesc;
  UpdateValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  UpdateValidationView__sinit: BOOLEAN;
PROCEDURE UpdateValidationView__clinit*();
BEGIN
    IF UpdateValidationView__sinit THEN RETURN END;
    UpdateValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateValidationView__clinit;
PROCEDURE UpdateValidationView__initFields*(this: UpdateValidationView);
BEGIN
END UpdateValidationView__initFields;
PROCEDURE UpdateValidationView__init_1__pO*(this: UpdateValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpdateValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpdateValidationView__init_1__pO;
PROCEDURE UpdateValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UpdateValidationView;
BEGIN
    UpdateValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateValidationView__new_1__pO;
PROCEDURE (VAR this: UpdateValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        this.f_streetAddress := StreetAddress__new_1__hO(UpdateValidationView__u_getRequest_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_isValid_0__h__cStreetAddress(this.f_streetAddress) = FALSE) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_isValid_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UpdateValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_validationInfo_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UpdateValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UpdateValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UpdateValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UpdateValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

