(* Generated Code Do Not Modify *)
(*jpackage views.generic.inventory*)

(*jclass InventorySearchProductUtil extends Object*)
TYPE
  InventorySearchProductUtil* = POINTER TO InventorySearchProductUtilDesc;
  InventorySearchProductUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_ITEM_NOT_FOUND*: Object;
  END;
VAR
  InventorySearchProductUtil__sinit: BOOLEAN;
  InventorySearchProductUtil__sv_instance*: Object;
PROCEDURE InventorySearchProductUtil__sget_instance*(): Object; BEGIN InventorySearchProductUtil__clinit(); RETURN InventorySearchProductUtil__sv_instance END InventorySearchProductUtil__sget_instance;
PROCEDURE InventorySearchProductUtil__sset_instance*(v: Object): Object; BEGIN InventorySearchProductUtil__clinit(); InventorySearchProductUtil__sv_instance := v; RETURN v END InventorySearchProductUtil__sset_instance;
PROCEDURE InventorySearchProductUtil__clinit*();
BEGIN
    IF InventorySearchProductUtil__sinit THEN RETURN END;
    InventorySearchProductUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventorySearchProductUtil__sv_instance := InventorySearchProductUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventorySearchProductUtil__clinit;
PROCEDURE InventorySearchProductUtil__initFields*(this: InventorySearchProductUtil);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_ITEM_NOT_FOUND := jr_str("Item Not Found.");
    IF jr_exc # NIL THEN RETURN END;
END InventorySearchProductUtil__initFields;
PROCEDURE InventorySearchProductUtil__init_0__p*(this: InventorySearchProductUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventorySearchProductUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventorySearchProductUtil__init_0__p;
PROCEDURE InventorySearchProductUtil__new_0__p*(): Object;
  VAR this: InventorySearchProductUtil;
BEGIN
    InventorySearchProductUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventorySearchProductUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventorySearchProductUtil__new_0__p;
PROCEDURE InventorySearchProductUtil__s_getInstance_0__p*(): Object;
BEGIN
    InventorySearchProductUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InventorySearchProductUtil__sget_instance();
    RETURN NIL;
END InventorySearchProductUtil__s_getInstance_0__p;
PROCEDURE (VAR this: InventorySearchProductUtilDesc) m_getProduct_3__pOOT_rT*(l_abeClientInformation: Object; l_searchRequest: Object; l_product: Object): Object, EXTENSIBLE;
  VAR
    l_inventoryEntityInterface: Object;
    l_itemInterface: Object;
    l_viewDocumentInterface: Object;
    l_success: Object;
    l_outputStr: Object;
    l_e: Object;
    jres_N76113: Object;
    jexc_N76113: Object;
    jtbrk_N76113: BOOLEAN;
    jtcont_N76113: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76113();
  BEGIN
            l_inventoryEntityInterface := jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_itemInterface := jm_getItem_1__hT__cInventoryEntity(l_inventoryEntityInterface, l_product);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_itemInterface # NIL) THEN
                l_viewDocumentInterface := TransformStoreDocumentFactory__s_getInstance_1__hO(l_searchRequest);
                IF jr_exc # NIL THEN RETURN END;
                jm_appendChild_1__hO__cNode(jm_getBaseNode_0__h__cTransformDocumentInterface(l_viewDocumentInterface), jm_toXmlNode_1__hO__cBasicItemView(BasicItemView__new_2__hOO(l_itemInterface, BasicArrayListD__new_0__h()), jm_getDoc_0__h__cTransformDocumentInterface(l_viewDocumentInterface)));
                IF jr_exc # NIL THEN RETURN END;
                l_success := XmlDocumentHelper__s_toString_1__hO(jm_getDoc_0__h__cTransformDocumentInterface(l_viewDocumentInterface));
                IF jr_exc # NIL THEN RETURN END;
                l_outputStr := jm_translate_1__hT__cStoreTransformer(StoreTransformer__new_2__hOO(l_abeClientInformation, jcast_TransformInfoInterface(TransformInfoHttpSearch__new_1__hO(l_searchRequest))), l_success);
                IF jr_exc # NIL THEN RETURN END;
                jretv := l_outputStr; jret := TRUE; RETURN;
            ELSE
                jretv := this.f_ITEM_NOT_FOUND; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N76113;
BEGIN
        jtbrk_N76113 := FALSE; jtcont_N76113 := FALSE; jres_N76113 := NIL;
        jtry_N76113(); jres_N76113 := jr_takeExc();
        IF jres_N76113 # NIL THEN
            jexc_N76113 := jr_excObj(jres_N76113);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76113) THEN
                l_e := jexc_N76113;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PRODUCTSEARCHLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("getProduct"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(Exception__new_1__hT(jr_str("Failed to getProduct")));
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N76113);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getProduct_3__pOOT_rT;

