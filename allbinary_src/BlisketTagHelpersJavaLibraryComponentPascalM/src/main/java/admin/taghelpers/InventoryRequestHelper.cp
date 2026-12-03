(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InventoryRequestHelper extends ModifyTable*)
TYPE
  InventoryRequestHelper* = POINTER TO InventoryRequestHelperDesc;
  InventoryRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_basicItemData*: Object;
    f_itemInterface*: Object;
  END;
VAR
  InventoryRequestHelper__sinit: BOOLEAN;
PROCEDURE InventoryRequestHelper__clinit*();
BEGIN
    IF InventoryRequestHelper__sinit THEN RETURN END;
    InventoryRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelper__clinit;
PROCEDURE InventoryRequestHelper__initFields*(this: InventoryRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_basicItemData := BasicItemData__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelper__initFields;
PROCEDURE InventoryRequestHelper__init_2__pOO*(this: InventoryRequestHelper; l_propertiesHashMap: Object; l_pageContext: Object);
  VAR
    l_inventoryTag: Object;
    l_itemView: Object;
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_inventoryTag := jcast_HelperTag(jm_get_1__hT__cHashMap(l_propertiesHashMap, AbTagData__sget_PARENT()));
        IF jr_exc # NIL THEN RETURN END;
        l_itemView := jm_getInventoryItemView_1__hO__cInventoryItemViewParentTagHelper(InventoryItemViewParentTagHelper__s_getInstance_0__h(), l_inventoryTag);
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemInterface := jm_getItemInterface_0__h__cInventoryItemView(l_itemView);
        IF jr_exc # NIL THEN RETURN END;
END InventoryRequestHelper__init_2__pOO;
PROCEDURE InventoryRequestHelper__new_2__pOO*(l_propertiesHashMap: Object; l_pageContext: Object): Object;
  VAR this: InventoryRequestHelper;
BEGIN
    InventoryRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryRequestHelper__init_2__pOO(this, l_propertiesHashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryRequestHelper__new_2__pOO;
PROCEDURE (VAR this: InventoryRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_dataMappingInterface: Object;
    l_values: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72457: Object;
    jexc_N72457: Object;
    jtbrk_N72457: BOOLEAN;
    jtcont_N72457: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72457();
  BEGIN
            l_dataMappingInterface := jcast_TableMappingInterface(InventoryRequestHelper__u_getItemInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_values := jm_toVector_0__h__cTableMappingInterface(l_dataMappingInterface);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully Added Product");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72457;
BEGIN
        jtbrk_N72457 := FALSE; jtcont_N72457 := FALSE; jres_N72457 := NIL;
        jtry_N72457(); jres_N72457 := jr_takeExc();
        IF jres_N72457 # NIL THEN
            jexc_N72457 := jr_excObj(jres_N72457);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72457) THEN
                l_e := jexc_N72457;
            l_error := jr_str("Failed to add item to Inventory");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("insert()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72457);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: InventoryRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_dataMappingInterface: Object;
    l_id: Object;
    l_stringBuffer: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72991: Object;
    jexc_N72991: Object;
    jtbrk_N72991: BOOLEAN;
    jtcont_N72991: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72991();
  BEGIN
            l_dataMappingInterface := jcast_TableMappingInterface(InventoryRequestHelper__u_getItemInterface_0__h(this.jself));
            IF jr_exc # NIL THEN RETURN END;
            l_id := jcast_String(jm_getKey_0__h__cTableMappingInterface(l_dataMappingInterface));
            IF jr_exc # NIL THEN RETURN END;
            jm_deleteWhere_2__hTT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), jgetf_ID__cBasicItemData(InventoryRequestHelper__uget_basicItemData(this.jself)), l_id);
            IF jr_exc # NIL THEN RETURN END;
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Successfully Removed the item with "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_ID__cBasicItemData(InventoryRequestHelper__uget_basicItemData(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("="));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, l_id);
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" from to the Inventory table"));
            IF jr_exc # NIL THEN RETURN END;
            l_success := jm_toString_0__h__cStringMaker(l_stringBuffer);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jgetf_DO_START_TAG__cTagStrings(InventoryRequestHelper__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72991;
BEGIN
        jtbrk_N72991 := FALSE; jtcont_N72991 := FALSE; jres_N72991 := NIL;
        jtry_N72991(); jres_N72991 := jr_takeExc();
        IF jres_N72991 # NIL THEN
            jexc_N72991 := jr_excObj(jres_N72991);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72991) THEN
                l_e := jexc_N72991;
            l_error := jr_str("Failed to remove item with from Inventory");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_DO_START_TAG__cTagStrings(InventoryRequestHelper__uget_tagStrings(this.jself)), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72991);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: InventoryRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N73768: Object;
    jexc_N73768: Object;
    jtbrk_N73768: BOOLEAN;
    jtcont_N73768: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73768();
  BEGIN
            InventoryRequestHelper__u_delete_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            InventoryRequestHelper__u_insert_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Item Successfully Updated");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N73768;
BEGIN
        jtbrk_N73768 := FALSE; jtcont_N73768 := FALSE; jres_N73768 := NIL;
        jtry_N73768(); jres_N73768 := jr_takeExc();
        IF jres_N73768 # NIL THEN
            jexc_N73768 := jr_excObj(jres_N73768);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73768) THEN
                l_e := jexc_N73768;
            l_error := jr_str("Failed To Update Item");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73768);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;
PROCEDURE (VAR this: InventoryRequestHelperDesc) m_getItemInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_itemInterface;
    RETURN NIL;
END m_getItemInterface_0__p_rO;

