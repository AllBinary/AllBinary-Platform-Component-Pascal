(* Generated Code Do Not Modify *)
(*jpackage views.generic.inventory*)

(*jclass InventoryColumnUtil extends Object*)
TYPE
  InventoryColumnUtil* = POINTER TO InventoryColumnUtilDesc;
  InventoryColumnUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
  END;
VAR
  InventoryColumnUtil__sinit: BOOLEAN;
  InventoryColumnUtil__sv_instance*: Object;
PROCEDURE InventoryColumnUtil__sget_instance*(): Object; BEGIN InventoryColumnUtil__clinit(); RETURN InventoryColumnUtil__sv_instance END InventoryColumnUtil__sget_instance;
PROCEDURE InventoryColumnUtil__sset_instance*(v: Object): Object; BEGIN InventoryColumnUtil__clinit(); InventoryColumnUtil__sv_instance := v; RETURN v END InventoryColumnUtil__sset_instance;
PROCEDURE InventoryColumnUtil__clinit*();
BEGIN
    IF InventoryColumnUtil__sinit THEN RETURN END;
    InventoryColumnUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryColumnUtil__sv_instance := InventoryColumnUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryColumnUtil__clinit;
PROCEDURE InventoryColumnUtil__initFields*(this: InventoryColumnUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryColumnUtil__initFields;
PROCEDURE InventoryColumnUtil__init_0__p*(this: InventoryColumnUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryColumnUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryColumnUtil__init_0__p;
PROCEDURE InventoryColumnUtil__new_0__p*(): Object;
  VAR this: InventoryColumnUtil;
BEGIN
    InventoryColumnUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryColumnUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryColumnUtil__new_0__p;
PROCEDURE InventoryColumnUtil__s_getInstance_0__p*(): Object;
BEGIN
    InventoryColumnUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InventoryColumnUtil__sget_instance();
    RETURN NIL;
END InventoryColumnUtil__s_getInstance_0__p;
PROCEDURE (VAR this: InventoryColumnUtilDesc) m_getColumnWhereLike_3__pOTT_rO*(l_inventoryEntity: Object; l_category: Object; l_column: Object): Object, EXTENSIBLE;
  VAR
    l_keywords: Object;
    l_vectorOfHashMaps: Object;
    l_size: INTEGER;
    l_hashMap: Object;
    l_categoryName: Object;
    l_index: INTEGER;
BEGIN
        jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_str("Start Category: "), l_category), this.jself, jr_str("getKeywords"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_keywords := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_vectorOfHashMaps := jm_getAllRows_0__h__cInventoryEntity(l_inventoryEntity);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jm_size_0__h__cBasicArrayList(l_vectorOfHashMaps);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_hashMap := jcast_HashMap(jm_get_1__hI__cBasicArrayList(l_vectorOfHashMaps, l_index));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_categoryName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_CATEGORY__cBasicItemData(InventoryColumnUtil__uget_basicItemData(this.jself))));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((~jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_categoryName)) & jm_startsWith_1__hT__cString(l_categoryName, l_category)) THEN
                jm_add_1__hO__cBasicArrayList(l_keywords, jm_get_1__hT__cHashMap(l_hashMap, l_column));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_keywords;
    RETURN NIL;
END m_getColumnWhereLike_3__pOTT_rO;

