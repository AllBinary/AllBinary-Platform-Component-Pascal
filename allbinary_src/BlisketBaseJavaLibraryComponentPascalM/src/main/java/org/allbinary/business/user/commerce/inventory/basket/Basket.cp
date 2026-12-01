(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.basket*)

(*jclass Basket extends Object implements BasketInterface Serializable*)
TYPE
  Basket* = POINTER TO BasketDesc;
  BasketDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_items*: Object;
  END;
VAR
  Basket__sinit: BOOLEAN;
PROCEDURE Basket__clinit*();
BEGIN
    IF Basket__sinit THEN RETURN END;
    Basket__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Basket__clinit;
PROCEDURE Basket__initFields*(this: Basket);
BEGIN
    this.f_items := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
    IF jr_exc # NIL THEN RETURN END;
END Basket__initFields;
PROCEDURE Basket__init_0__p*(this: Basket);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Basket__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Basket__init_0__p;
PROCEDURE Basket__new_0__p*(): Object;
  VAR this: Basket;
BEGIN
    Basket__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Basket__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Basket__new_0__p;
PROCEDURE (VAR this: BasketDesc) m_addItem_2__pTT_rV*(l_id: Object; l_num: Object), EXTENSIBLE;
  VAR
    l_oldNumStr: Object;
    l_oldNumInt: Object;
    l_numInt: Object;
    l_newNumInt: Object;
BEGIN
        IF jm_containsKey_1__hT__cHashMap(this.f_items, l_id) THEN
            l_oldNumStr := String__new_1__hT(jcast_String(jm_get_1__hT__cHashMap(this.f_items, l_id)));
            IF jr_exc # NIL THEN RETURN END;
            l_oldNumInt := Integer__s_valueOf_1__hT(l_oldNumStr);
            IF jr_exc # NIL THEN RETURN END;
            l_numInt := Integer__s_valueOf_1__hT(l_num);
            IF jr_exc # NIL THEN RETURN END;
            l_newNumInt := Integer__new_1__hI((jm_intValue_0__h__cInteger(l_oldNumInt) + jm_intValue_0__h__cInteger(l_numInt)));
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(this.f_items, l_id, jm_toString_0__h__cInteger(l_newNumInt));
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_put_2__hTT__cHashMap(this.f_items, l_id, l_num);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_addItem_2__pTT_rV;
PROCEDURE (VAR this: BasketDesc) m_removeItem_1__pT_rV*(l_id: Object), EXTENSIBLE;
BEGIN
        jm_remove_1__hT__cHashMap(this.f_items, l_id);
        IF jr_exc # NIL THEN RETURN END;
END m_removeItem_1__pT_rV;
PROCEDURE (VAR this: BasketDesc) m_adjustItem_2__pTT_rV*(l_id: Object; l_num: Object), EXTENSIBLE;
BEGIN
        IF (jm_intValue_0__h__cInteger(Integer__s_valueOf_1__hT(l_num)) > 0) THEN
            jm_put_2__hTT__cHashMap(this.f_items, l_id, l_num);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            jm_remove_1__hT__cHashMap(this.f_items, l_id);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_adjustItem_2__pTT_rV;
PROCEDURE (VAR this: BasketDesc) m_getTotalWeight_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_itemsAndNumberInBasket: Object;
    l_totalWeight: Object;
    l_items: Object;
    l_product: Object;
    l_weightFloat: Object;
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_itemsAndNumberInBasket := Basket__u_getItems_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_totalWeight := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cHashMap(l_itemsAndNumberInBasket) > 0) THEN
            l_items := jm_keySet_0__h__cHashMap(l_itemsAndNumberInBasket);
            IF jr_exc # NIL THEN RETURN NIL END;
            
            
            l_itemArray := jm_toArray_0__h__cSet(l_items);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jr_alen(l_itemArray);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_product := String__new_1__hT(jcast_String(l_itemArray.a[l_index]));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_weightFloat := Float__new_1__hT(jm_getWeight_1__hT__cInventoryEntity(InventoryEntity__new_0__h(), l_product));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_weightFloat := Float__new_1__hF((jm_floatValue_0__h__cInteger(Basket__u_getNumberOf_1__hT(this.jself, l_product)) * jm_floatValue_0__h__cFloat(l_weightFloat)));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hT__cMoney(l_totalWeight, jm_toString_0__h__cFloat(l_weightFloat));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cMoney(l_totalWeight);
    RETURN NIL;
END m_getTotalWeight_0__p_rT;
PROCEDURE (VAR this: BasketDesc) m_getNumberOfItems_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Integer__new_1__hI(jm_size_0__h__cHashMap(this.f_items));
    RETURN NIL;
END m_getNumberOfItems_0__p_rO;
PROCEDURE (VAR this: BasketDesc) m_getIds_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_set: Object;
BEGIN
        l_set := jm_keySet_0__h__cHashMap(this.f_items);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_set;
    RETURN NIL;
END m_getIds_0__p_rO;
PROCEDURE (VAR this: BasketDesc) m_getItems_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_items;
    RETURN NIL;
END m_getItems_0__p_rO;
PROCEDURE (VAR this: BasketDesc) m_getNumberOf_1__pT_rO*(l_product: Object): Object, EXTENSIBLE;
  VAR
    l_numStr: Object;
BEGIN
        l_numStr := jcast_String(jm_get_1__hT__cHashMap(this.f_items, l_product));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Integer__s_valueOf_1__hT(l_numStr);
    RETURN NIL;
END m_getNumberOf_1__pT_rO;
PROCEDURE (VAR this: BasketDesc) m_getSubTotal_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_itemsAndNumberInBasket: Object;
    l_subTotal: Object;
    l_items: Object;
    l_inventoryEntityFactory: Object;
    l_inventoryEntity: Object;
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_product: Object;
    l_itemInterface: Object;
    l_productTotal: Object;
    l_index: INTEGER;
BEGIN
        l_itemsAndNumberInBasket := Basket__u_getItems_0__h(this.jself);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_subTotal := Money__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_size_0__h__cHashMap(l_itemsAndNumberInBasket) > 0) THEN
            l_items := jm_keySet_0__h__cHashMap(l_itemsAndNumberInBasket);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_inventoryEntityFactory := InventoryEntityFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN NIL END;
            l_inventoryEntity := jcast_InventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(l_inventoryEntityFactory));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_itemArray := jm_toArray_0__h__cSet(l_items);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_size := jr_alen(l_itemArray);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN NIL END;
                l_product := String__new_1__hT(jcast_String(l_itemArray.a[l_index]));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_itemInterface := jm_getItem_1__hT__cInventoryEntity(l_inventoryEntity, l_product);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_productTotal := jm_getPrice_0__h__cItemInterface(l_itemInterface);
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_multiply_1__hI__cMoney(l_productTotal, jm_intValue_0__h__cInteger(Basket__u_getNumberOf_1__hT(this.jself, l_product)));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hT__cMoney(l_subTotal, jm_toString_0__h__cMoney(l_productTotal));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_subTotal;
    RETURN NIL;
END m_getSubTotal_0__p_rO;

