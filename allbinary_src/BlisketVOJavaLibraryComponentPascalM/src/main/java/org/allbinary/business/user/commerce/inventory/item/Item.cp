(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass Item extends BasicItem implements OrderItemInterface*)
TYPE
  Item* = POINTER TO ItemDesc;
  ItemDesc* = EXTENSIBLE RECORD (BasicItemDesc)
    f_group*: Object;
    f_tax*: Object;
    f_shippingType*: Object;
    f_shippingCost*: Object;
    f_shippedDate*: Object;
    f_shippingAddress*: Object;
    f_special*: Object;
  END;
VAR
  Item__sinit: BOOLEAN;
PROCEDURE Item__clinit*();
BEGIN
    IF Item__sinit THEN RETURN END;
    Item__sinit := TRUE;
    BasicItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Item__clinit;
PROCEDURE Item__initFields*(this: Item);
BEGIN
END Item__initFields;
PROCEDURE Item__init_1__pO*(this: Item; l_itemHashMap: Object);
BEGIN
        BasicItem__init_1__hO(this, l_itemHashMap);
        IF jr_exc # NIL THEN RETURN END;
        Item__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        Item__u_setData_1__hO(this, l_itemHashMap);
        IF jr_exc # NIL THEN RETURN END;
END Item__init_1__pO;
PROCEDURE Item__new_1__pO*(l_itemHashMap: Object): Object;
  VAR this: Item;
BEGIN
    Item__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Item__init_1__pO(this, l_itemHashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Item__new_1__pO;
PROCEDURE Item__init_0__p*(this: Item);
  VAR
    l_EMPTY: Object;
BEGIN
    BasicItem__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Item__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_EMPTY := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_group := l_EMPTY;
        this.f_tax := l_EMPTY;
        this.f_shippingType := l_EMPTY;
        this.f_shippingCost := l_EMPTY;
        this.f_shippingAddress := StreetAddress__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END Item__init_0__p;
PROCEDURE Item__new_0__p*(): Object;
  VAR this: Item;
BEGIN
    Item__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Item__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Item__new_0__p;
PROCEDURE (VAR this: ItemDesc) m_setData_1__pO_rV*(l_itemHashMap: Object), EXTENSIBLE;
BEGIN
        this.f_group := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, ShippingMethodData__sget_GROUP()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_tax := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, OrderHistoryData__sget_TAX()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingType := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, ShippingMethodData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingCost := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, ShippingMethodData__sget_COST()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippedDate := jcast_String(jm_get_1__hT__cHashMap(l_itemHashMap, OrderHistoryData__sget_SHIPPEDDATE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(l_itemHashMap, StreetAddressData__sget_NAME(), jm_get_1__hT__cHashMap(l_itemHashMap, ShippingAddressData__sget_NAME()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(l_itemHashMap, StreetAddressData__sget_STREET(), jm_get_1__hT__cHashMap(l_itemHashMap, ShippingAddressData__sget_STREET()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(l_itemHashMap, StreetAddressData__sget_CITY(), jm_get_1__hT__cHashMap(l_itemHashMap, ShippingAddressData__sget_CITY()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(l_itemHashMap, StreetAddressData__sget_STATE(), jm_get_1__hT__cHashMap(l_itemHashMap, ShippingAddressData__sget_STATE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(l_itemHashMap, StreetAddressData__sget_CODE(), jm_get_1__hT__cHashMap(l_itemHashMap, ShippingAddressData__sget_CODE()));
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTO__cHashMap(l_itemHashMap, StreetAddressData__sget_COUNTRY(), jm_get_1__hT__cHashMap(l_itemHashMap, ShippingAddressData__sget_COUNTRY()));
        IF jr_exc # NIL THEN RETURN END;
        this.f_shippingAddress := StreetAddress__new_1__hO(l_itemHashMap);
        IF jr_exc # NIL THEN RETURN END;
END m_setData_1__pO_rV;
PROCEDURE (VAR this: ItemDesc) m_setGroup_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_group := l_value;
END m_setGroup_1__pT_rV;
PROCEDURE (VAR this: ItemDesc) m_setTax_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_tax := l_value;
END m_setTax_1__pT_rV;
PROCEDURE (VAR this: ItemDesc) m_setShippingType_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_shippingType := l_value;
END m_setShippingType_1__pT_rV;
PROCEDURE (VAR this: ItemDesc) m_setShippingCost_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_shippingCost := l_value;
END m_setShippingCost_1__pT_rV;
PROCEDURE (VAR this: ItemDesc) m_setShippingAddress_1__pO_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_shippingAddress := l_value;
END m_setShippingAddress_1__pO_rV;
PROCEDURE (VAR this: ItemDesc) m_setSpecial_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_special := l_value;
END m_setSpecial_1__pT_rV;
PROCEDURE (VAR this: ItemDesc) m_getGroup_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_group;
    RETURN NIL;
END m_getGroup_0__p_rT;
PROCEDURE (VAR this: ItemDesc) m_getTax_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_tax;
    RETURN NIL;
END m_getTax_0__p_rT;
PROCEDURE (VAR this: ItemDesc) m_getShippingType_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingType;
    RETURN NIL;
END m_getShippingType_0__p_rT;
PROCEDURE (VAR this: ItemDesc) m_getShippingCost_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingCost;
    RETURN NIL;
END m_getShippingCost_0__p_rT;
PROCEDURE (VAR this: ItemDesc) m_getShippingAddress_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_shippingAddress;
    RETURN NIL;
END m_getShippingAddress_0__p_rO;
PROCEDURE (VAR this: ItemDesc) m_getSpecial_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_special;
    RETURN NIL;
END m_getSpecial_0__p_rT;
PROCEDURE (VAR this: ItemDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := Item__super_toHashMap_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ShippingMethodData__sget_GROUP(), this.f_group);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_TAX(), this.f_tax);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ShippingMethodData__sget_NAME(), this.f_shippingType);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, ShippingMethodData__sget_COST(), this.f_shippingCost);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, OrderHistoryData__sget_SHIPPEDDATE(), this.f_shippedDate);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_SPECIAL__cEntryData(EntryData__s_getInstance_0__h()), this.f_special);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_hashMap;
    RETURN NIL;
END m_toHashMap_0__p_rO;

