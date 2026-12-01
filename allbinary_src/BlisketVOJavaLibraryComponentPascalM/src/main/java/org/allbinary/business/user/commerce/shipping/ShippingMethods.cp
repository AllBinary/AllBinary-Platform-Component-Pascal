(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.shipping*)

(*jclass ShippingMethods extends Object implements ShippingMethodsInterface*)
TYPE
  ShippingMethods* = POINTER TO ShippingMethodsDesc;
  ShippingMethodsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_shippingVector*: Object;
    f_defaultShippingMethodInterface*: Object;
  END;
VAR
  ShippingMethods__sinit: BOOLEAN;
PROCEDURE ShippingMethods__clinit*();
BEGIN
    IF ShippingMethods__sinit THEN RETURN END;
    ShippingMethods__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethods__clinit;
PROCEDURE ShippingMethods__initFields*(this: ShippingMethods);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingMethods__initFields;
PROCEDURE ShippingMethods__init_2__pOO*(this: ShippingMethods; l_abeClientInformation: Object; l_storeFrontInterface: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingMethods__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_defaultShippingMethodInterface := jm_getDefaultInstance_0__h__cShippingMethodsFactory(ShippingMethodsFactory__new_2__hOO(l_abeClientInformation, l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingVector := jm_getInstance_0__h__cShippingMethodsFactory(ShippingMethodsFactory__new_2__hOO(l_abeClientInformation, l_storeFrontInterface));
        IF jr_exc # NIL THEN RETURN END;
END ShippingMethods__init_2__pOO;
PROCEDURE ShippingMethods__new_2__pOO*(l_abeClientInformation: Object; l_storeFrontInterface: Object): Object;
  VAR this: ShippingMethods;
BEGIN
    ShippingMethods__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingMethods__init_2__pOO(this, l_abeClientInformation, l_storeFrontInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingMethods__new_2__pOO;
PROCEDURE (VAR this: ShippingMethodsDesc) m_get_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingVector;
    RETURN NIL;
END m_get_0__p_rO;
PROCEDURE (VAR this: ShippingMethodsDesc) m_getShippingInterface_1__pT_rO*(l_name: Object): Object, EXTENSIBLE;
  VAR
    l_shipping: Object;
    l_size: INTEGER;
    l_index: INTEGER;
    l_error: Object;
BEGIN
        
        l_size := jm_size_0__h__cBasicArrayList(this.f_shippingVector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_shipping := jcast_ShippingInterface(jm_get_1__hI__cBasicArrayList(this.f_shippingVector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(l_name, jm_getName_0__h__cShippingInterface(l_shipping)) = 0) THEN
                RETURN l_shipping;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_error := jr_concat(jr_str("Error Finding Shipping: "), l_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SHIPPINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getShippingInterface(String name)"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        jr_throw(Exception__new_1__hT(l_error));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getShippingInterface_1__pT_rO;
PROCEDURE (VAR this: ShippingMethodsDesc) m_getDefault_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_defaultShippingMethodInterface;
    RETURN NIL;
END m_getDefault_0__p_rO;

