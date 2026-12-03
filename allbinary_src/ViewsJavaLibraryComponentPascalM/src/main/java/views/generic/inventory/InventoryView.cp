(* Generated Code Do Not Modify *)
(*jpackage views.generic.inventory*)

(*jclass InventoryView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  InventoryView* = POINTER TO InventoryViewDesc;
  InventoryViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
  END;
VAR
  InventoryView__sinit: BOOLEAN;
PROCEDURE InventoryView__clinit*();
BEGIN
    IF InventoryView__sinit THEN RETURN END;
    InventoryView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryView__clinit;
PROCEDURE InventoryView__initFields*(this: InventoryView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryView__initFields;
PROCEDURE InventoryView__init_1__pO*(this: InventoryView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        InventoryView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InventoryView__init_1__pO;
PROCEDURE InventoryView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: InventoryView;
BEGIN
    InventoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryView__new_1__pO;
PROCEDURE (VAR this: InventoryViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_inventoryEntityInterface: Object;
    l_inventoryNode: Object;
    l_itemVector: Object;
    l_size: INTEGER;
    l_itemInterface: Object;
    l_node: Object;
    l_index: INTEGER;
    l_e: Object;
    jres_N77406: Object;
    jexc_N77406: Object;
    jtbrk_N77406: BOOLEAN;
    jtcont_N77406: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77406();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEW__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Starting"), this.jself, jr_str("toXmlNode"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_inventoryEntityInterface := jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_inventoryNode := jm_createElement_1__hT__cDocument(l_document, InventoryData__sget_INVENTORY());
            IF jr_exc # NIL THEN RETURN END;
            l_itemVector := jm_getItems_1__hO__cInventoryEntity(l_inventoryEntityInterface, StoreFrontFactory__s_getInstance_1__hT(jm_getStoreName_0__h__cTransformInfoInterface(InventoryView__u_getTransformInfoInterface_0__h(this.jself))));
            IF jr_exc # NIL THEN RETURN END;
            jm_appendChild_1__hO__cNode(l_inventoryNode, ModDomHelper__s_createNameValueNodes_3__hOTT(l_document, SearchData__sget_TOTAL_NUMBER_ITEMS_ON_THIS_PAGE(), jm_toString_0__h__cInteger(Integer__new_1__hI(jm_size_0__h__cBasicArrayList(l_itemVector)))));
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(l_itemVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_itemInterface := jcast_ItemInterface(jm_get_1__hI__cBasicArrayList(l_itemVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                IF (l_itemInterface # NIL) THEN
                    l_node := jm_toXmlNode_1__hO__cBasicItemView(BasicItemView__new_2__hOO(l_itemInterface, BasicArrayListD__new_0__h()), l_document);
                    IF jr_exc # NIL THEN RETURN END;
                    jm_appendChild_1__hO__cNode(l_inventoryNode, l_node);
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Inventory"), this.jself, jr_str("toXmlNode"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_inventoryNode; jret := TRUE; RETURN;
  END jtry_N77406;
BEGIN
        jtbrk_N77406 := FALSE; jtcont_N77406 := FALSE; jres_N77406 := NIL;
        jtry_N77406(); jres_N77406 := jr_takeExc();
        IF jres_N77406 # NIL THEN
            jexc_N77406 := jr_excObj(jres_N77406);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77406) THEN
                l_e := jexc_N77406;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_VIEWERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N77406);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: InventoryViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        InventoryView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: InventoryViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_error: Object;
    l_e: Object;
    jres_N78487: Object;
    jexc_N78487: Object;
    jtbrk_N78487: BOOLEAN;
    jtcont_N78487: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N78487();
  BEGIN
            InventoryView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := InventoryView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N78487;
BEGIN
        jtbrk_N78487 := FALSE; jtcont_N78487 := FALSE; jres_N78487 := NIL;
        jtry_N78487(); jres_N78487 := jr_takeExc();
        IF jres_N78487 # NIL THEN
            jexc_N78487 := jr_excObj(jres_N78487);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N78487) THEN
                l_e := jexc_N78487;
            l_error := jr_str("Failed to view Inventory");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N78487);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

