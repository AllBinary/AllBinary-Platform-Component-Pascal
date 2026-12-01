(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass DeleteValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  DeleteValidationView* = POINTER TO DeleteValidationViewDesc;
  DeleteValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
    f_value*: Object;
  END;
VAR
  DeleteValidationView__sinit: BOOLEAN;
PROCEDURE DeleteValidationView__clinit*();
BEGIN
    IF DeleteValidationView__sinit THEN RETURN END;
    DeleteValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteValidationView__clinit;
PROCEDURE DeleteValidationView__initFields*(this: DeleteValidationView);
BEGIN
END DeleteValidationView__initFields;
PROCEDURE DeleteValidationView__init_1__pO*(this: DeleteValidationView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        DeleteValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(DeleteValidationView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := jm_getParameter_1__hT(jm_getRequest_0__h__cPageContext(jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface)), StreetAddressData__sget_ID());
        IF jr_exc # NIL THEN RETURN END;
END DeleteValidationView__init_1__pO;
PROCEDURE DeleteValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DeleteValidationView;
BEGIN
    DeleteValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DeleteValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DeleteValidationView__new_1__pO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_billingAddressesEntity: Object;
BEGIN
        IF (jm_getUserName_0__h__cWeblisketSession(DeleteValidationView__u_getWeblisketSession_0__h(this.jself)) # NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_billingAddressesEntity := ShippingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(DeleteValidationView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_streetAddress := jm_get_1__hO__cShippingAddressesEntity(l_billingAddressesEntity, Integer__new_1__hT(this.f_value));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_streetAddress = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_isValid_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_validationInfo_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: DeleteValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DeleteValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

