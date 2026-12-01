(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.basket*)

(*jclass BasketReview extends Object*)
TYPE
  BasketReview* = POINTER TO BasketReviewDesc;
  BasketReviewDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_items*: Object;
  END;
VAR
  BasketReview__sinit: BOOLEAN;
PROCEDURE BasketReview__clinit*();
BEGIN
    IF BasketReview__sinit THEN RETURN END;
    BasketReview__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasketReview__clinit;
PROCEDURE BasketReview__initFields*(this: BasketReview);
BEGIN
    this.f_items := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasketReview__initFields;
PROCEDURE BasketReview__init_0__p*(this: BasketReview);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketReview__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketReview__init_0__p;
PROCEDURE BasketReview__new_0__p*(): Object;
  VAR this: BasketReview;
BEGIN
    BasketReview__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketReview__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketReview__new_0__p;
PROCEDURE (VAR this: BasketReviewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: BasketReviewDesc) m_addItem_1__pO_rV*(l_item: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_items, l_item);
        IF jr_exc # NIL THEN RETURN END;
END m_addItem_1__pO_rV;
PROCEDURE (VAR this: BasketReviewDesc) m_getItems_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_items;
    RETURN NIL;
END m_getItems_0__p_rO;
PROCEDURE (VAR this: BasketReviewDesc) m_removeItem_1__pT_rV*(l_id: Object), EXTENSIBLE;
  VAR
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_itemArray := jm_toArray_0__h__cBasicArrayList(this.f_items);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_itemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_Item(l_itemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(jm_getId_0__h__cItem(l_item), l_id) = 0) THEN
                jm_remove_1__hO__cBasicArrayList(this.f_items, l_item);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_removeItem_1__pT_rV;
PROCEDURE (VAR this: BasketReviewDesc) m_adjustItem_2__pTT_rV*(l_id: Object; l_num: Object), EXTENSIBLE;
  VAR
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_itemArray := jm_toArray_0__h__cBasicArrayList(this.f_items);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_itemArray);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_item := jcast_Item(l_itemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_compareTo_1__hT__cString(jm_getId_0__h__cItem(l_item), l_id) = 0) THEN
                jm_setNumber_1__hT__cItem(l_item, l_num);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_adjustItem_2__pTT_rV;
PROCEDURE (VAR this: BasketReviewDesc) m_getTotalWeight_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_weightFloat: SHORTREAL;
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_weightFloat := 0.0E0;
        l_itemArray := jm_toArray_0__h__cBasicArrayList(this.f_items);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_itemArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_item := jcast_Item(l_itemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_weightFloat := (l_weightFloat + jm_floatValue_0__h__cFloat(Float__new_1__hT(jm_getWeight_0__h__cItem(l_item))));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cFloat(Float__new_1__hF(l_weightFloat));
    RETURN NIL;
END m_getTotalWeight_0__p_rT;
PROCEDURE (VAR this: BasketReviewDesc) m_getNumberOfItems_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN Integer__new_1__hI(jm_size_0__h__cBasicArrayList(this.f_items));
    RETURN NIL;
END m_getNumberOfItems_0__p_rO;
PROCEDURE (VAR this: BasketReviewDesc) m_getIds_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_idSet: Object;
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_idSet := HashSet__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_itemArray := jm_toArray_0__h__cBasicArrayList(this.f_items);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_itemArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_item := jcast_Item(l_itemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_add_1__hT__cHashSet(l_idSet, jm_getId_0__h__cItem(l_item));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jcast_Set(l_idSet);
    RETURN NIL;
END m_getIds_0__p_rO;
PROCEDURE (VAR this: BasketReviewDesc) m_getNumberOf_1__pT_rO*(l_id: Object): Object, EXTENSIBLE;
  VAR
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_itemArray := jm_toArray_0__h__cBasicArrayList(this.f_items);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_itemArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_item := jcast_Item(l_itemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_compareTo_1__hT__cString(jm_getId_0__h__cItem(l_item), l_id) = 0) THEN
                RETURN Integer__new_1__hT(jm_getNumber_0__h__cItem(l_item));
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN Integer__new_1__hI(0);
    RETURN NIL;
END m_getNumberOf_1__pT_rO;
PROCEDURE (VAR this: BasketReviewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_itemArray: JObjArray;
    l_size: INTEGER;
    l_item: Object;
    l_index: INTEGER;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, BasketData__sget_BASKET());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_itemArray := jm_toArray_0__h__cBasicArrayList(this.f_items);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_itemArray);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_item := jcast_Item(l_itemArray.a[l_index]);
            IF jr_exc # NIL THEN RETURN NIL END;
            jm_appendChild_1__hO__cNode(l_node, jm_toXmlNode_1__hO__cItemView(ItemView__new_2__hOO(l_item, BasicArrayListD__new_0__h()), l_document));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

