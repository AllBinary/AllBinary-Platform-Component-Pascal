(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass BasicItemView extends Object implements DomNodeInterface*)
TYPE
  BasicItemView* = POINTER TO BasicItemViewDesc;
  BasicItemViewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_basicItemData*: Object;
    f_itemInterface*: Object;
    f_vector*: Object;
  END;
VAR
  BasicItemView__sinit: BOOLEAN;
PROCEDURE BasicItemView__clinit*();
BEGIN
    IF BasicItemView__sinit THEN RETURN END;
    BasicItemView__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicItemView__clinit;
PROCEDURE BasicItemView__initFields*(this: BasicItemView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicItemView__initFields;
PROCEDURE BasicItemView__init_2__pOO*(this: BasicItemView; l_itemInterface: Object; l_vector: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicItemView__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_itemInterface := l_itemInterface;
        this.f_vector := l_vector;
END BasicItemView__init_2__pOO;
PROCEDURE BasicItemView__new_2__pOO*(l_itemInterface: Object; l_vector: Object): Object;
  VAR this: BasicItemView;
BEGIN
    BasicItemView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicItemView__init_2__pOO(this, l_itemInterface, l_vector);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicItemView__new_2__pOO;
PROCEDURE (VAR this: BasicItemViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_EMPTY_STRING: Object;
    l_stringUtil: Object;
    l_keySet: Object;
    l_node: Object;
    l_nameArray: JObjArray;
    l_size2: INTEGER;
    l_name: Object;
    l_value: Object;
    l_index: INTEGER;
    l_totalNode: Object;
    l_size: INTEGER;
    l_domNodeInterface: Object;
    l_customNode: Object;
BEGIN
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_hashMap := jm_toHashMap_0__h__cItemInterface(this.f_itemInterface);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_EMPTY_STRING := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_put_2__hTT__cHashMap(l_hashMap, jgetf_IMAGE__cBasicItemData(this.f_basicItemData), l_EMPTY_STRING);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keySet := jm_keySet_0__h__cHashMap(l_hashMap);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_node := jm_createElement_1__hT__cDocument(l_document, jgetf_ITEM__cBasicItemData(this.f_basicItemData));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_nameArray := jm_toArray_0__h__cSet(l_keySet);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size2 := jr_alen(l_nameArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size2) DO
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
        l_totalNode := ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, jgetf_TOTAL__cBasicItemData(this.f_basicItemData), jm_toString_0__h__cMoney(jm_getTotal_0__h__cItemInterface(this.f_itemInterface)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendChild_1__hO__cNode(l_node, l_totalNode);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(this.f_vector);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_domNodeInterface := jcast_DomNodeInterface(jm_get_1__hI__cBasicArrayList(this.f_vector, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_customNode := jm_toXmlNode_1__hO__cDomNodeInterface(l_domNodeInterface, l_document);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, l_customNode);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BasicItemViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: BasicItemViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_view_0__p_rT;

