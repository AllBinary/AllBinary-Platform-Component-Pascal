(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass ItemView extends Object*)
TYPE
  ItemView* = POINTER TO ItemViewDesc;
  ItemViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_itemInterface*: Object;
    f_vector*: Object;
  END;
VAR
  ItemView__sinit: BOOLEAN;
PROCEDURE ItemView__clinit*();
BEGIN
    IF ItemView__sinit THEN RETURN END;
    ItemView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ItemView__clinit;
PROCEDURE ItemView__initFields*(this: ItemView);
BEGIN
END ItemView__initFields;
PROCEDURE ItemView__init_2__pOO*(this: ItemView; l_itemInterface: Object; l_vector: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_itemInterface := l_itemInterface;
        this.f_vector := l_vector;
END ItemView__init_2__pOO;
PROCEDURE ItemView__new_2__pOO*(l_itemInterface: Object; l_vector: Object): Object;
  VAR this: ItemView;
BEGIN
    ItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemView__init_2__pOO(this, l_itemInterface, l_vector);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemView__new_2__pOO;
PROCEDURE (VAR this: ItemViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_keySet: Object;
    l_node: Object;
    l_basicItemView: Object;
    l_stringUtil: Object;
    l_nameArray: JObjArray;
    l_size: INTEGER;
    l_name: Object;
    l_value: Object;
    l_index: INTEGER;
    l_shippingAddressNode: Object;
BEGIN
        l_hashMap := jm_toHashMap_0__h__cOrderItemInterface(this.f_itemInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, ItemData__sget_ITEM());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_basicItemView := BasicItemView__new_2__hOO(this.f_itemInterface, this.f_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cBasicItemView(l_basicItemView, l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nameArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_nameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_name := jcast_String(l_nameArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, l_name));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jm_getNonNull_1__hT__cStringUtil(l_stringUtil, l_value);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, l_name, l_value));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_shippingAddressNode := jm_createElement_1__hT__cDocument(l_document, StreetAddressData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hU__cNode(l_shippingAddressNode, jm_toXmlNode_1__hO__cStreetAddress(jm_getShippingAddress_0__h__cOrderItemInterface(this.f_itemInterface), l_document));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

