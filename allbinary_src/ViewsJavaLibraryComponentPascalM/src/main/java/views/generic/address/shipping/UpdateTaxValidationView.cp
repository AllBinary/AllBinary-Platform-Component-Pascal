(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass UpdateTaxValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  UpdateTaxValidationView* = POINTER TO UpdateTaxValidationViewDesc;
  UpdateTaxValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  UpdateTaxValidationView__sinit: BOOLEAN;
PROCEDURE UpdateTaxValidationView__clinit*();
BEGIN
    IF UpdateTaxValidationView__sinit THEN RETURN END;
    UpdateTaxValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateTaxValidationView__clinit;
PROCEDURE UpdateTaxValidationView__initFields*(this: UpdateTaxValidationView);
BEGIN
END UpdateTaxValidationView__initFields;
PROCEDURE UpdateTaxValidationView__init_1__pO*(this: UpdateTaxValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        UpdateTaxValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END UpdateTaxValidationView__init_1__pO;
PROCEDURE UpdateTaxValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: UpdateTaxValidationView;
BEGIN
    UpdateTaxValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateTaxValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateTaxValidationView__new_1__pO;
PROCEDURE (VAR this: UpdateTaxValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_storeFrontInterface: Object;
    l_billingAddressesEntity: Object;
    l_streetAddressList: Object;
    l_count: INTEGER;
    l_size: INTEGER;
    l_aStreetAddress: Object;
    l_index: INTEGER;
BEGIN
        this.f_streetAddress := StreetAddress__new_1__hO(UpdateTaxValidationView__u_getRequest_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_storeFrontInterface := StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cTransformInfoInterface(UpdateTaxValidationView__u_getTransformInfoInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_isValid_2__hUO__cTaxModuleInterface(jm_getInstance_2__hUO__cTaxFactory(TaxFactory__s_getInstance_0__h(), this.f_abeClientInformation, l_storeFrontInterface), this.f_streetAddress, l_storeFrontInterface) = FALSE) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_billingAddressesEntity := ShippingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(UpdateTaxValidationView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_streetAddressList := jm_get_0__h__cShippingAddressesEntity(l_billingAddressesEntity);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_streetAddressList = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_count := 0;
        l_size := jm_size_0__h__cBasicArrayList(l_streetAddressList);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_aStreetAddress := jcast_StreetAddress(jm_get_1__hI__cBasicArrayList(l_streetAddressList, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(jm_getName_0__h__cStreetAddress(l_aStreetAddress), ShippingAddressData__sget_TAX()) = 0) THEN
                l_count := l_count + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_count # 1) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: UpdateTaxValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Unable to update tax location.");
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: UpdateTaxValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: UpdateTaxValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: UpdateTaxValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN UpdateTaxValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

