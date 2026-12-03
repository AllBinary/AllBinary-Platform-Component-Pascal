(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass DownloadItemsRequestHelper extends ModifyTable*)
TYPE
  DownloadItemsRequestHelper* = POINTER TO DownloadItemsRequestHelperDesc;
  DownloadItemsRequestHelperDesc* = EXTENSIBLE RECORD (ModifyTableDesc)
    f_logUtil*: Object;
    f_downloadableItem*: Object;
  END;
VAR
  DownloadItemsRequestHelper__sinit: BOOLEAN;
PROCEDURE DownloadItemsRequestHelper__clinit*();
BEGIN
    IF DownloadItemsRequestHelper__sinit THEN RETURN END;
    DownloadItemsRequestHelper__sinit := TRUE;
    ModifyTable__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelper__clinit;
PROCEDURE DownloadItemsRequestHelper__initFields*(this: DownloadItemsRequestHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelper__initFields;
PROCEDURE DownloadItemsRequestHelper__init_2__pOO*(this: DownloadItemsRequestHelper; l_hashMap: Object; l_pageContext: Object);
  VAR
    l_inventoryTag: Object;
    l_inventoryItemViewParentTagHelper: Object;
    l_downloadableInventoryItemView: Object;
BEGIN
    ModifyTable__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsRequestHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_inventoryTag := jcast_HelperTag(jm_get_1__hT__cHashMap(l_hashMap, AbTagData__sget_PARENT()));
        IF jr_exc # NIL THEN RETURN END;
        l_inventoryItemViewParentTagHelper := InventoryItemViewParentTagHelper__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_downloadableInventoryItemView := jm_getDownloadableInventoryItemView_1__hO__cInventoryItemViewParentTagHelper(l_inventoryItemViewParentTagHelper, l_inventoryTag);
        IF jr_exc # NIL THEN RETURN END;
        this.f_downloadableItem := jm_getDownloadableItem_0__h__cDownloadableInventoryItemView(l_downloadableInventoryItemView);
        IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelper__init_2__pOO;
PROCEDURE DownloadItemsRequestHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: DownloadItemsRequestHelper;
BEGIN
    DownloadItemsRequestHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsRequestHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsRequestHelper__new_2__pOO;
PROCEDURE (VAR this: DownloadItemsRequestHelperDesc) m_insert_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_vector: Object;
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N72476: Object;
    jexc_N72476: Object;
    jtbrk_N72476: BOOLEAN;
    jtcont_N72476: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72476();
  BEGIN
            l_vector := jm_toVector_0__h__cDownloadableItem(this.f_downloadableItem);
            IF jr_exc # NIL THEN RETURN END;
            jm_insert_1__hO__cDownloadItemsEntity(jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()), l_vector);
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_concat(jr_concat(jr_str("Successfully inserted "), jr_strO(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem))), jr_str(" into downloaditems table"));
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("insert()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N72476;
BEGIN
        jtbrk_N72476 := FALSE; jtcont_N72476 := FALSE; jres_N72476 := NIL;
        jtry_N72476(); jres_N72476 := jr_takeExc();
        IF jres_N72476 # NIL THEN
            jexc_N72476 := jr_excObj(jres_N72476);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72476) THEN
                l_e := jexc_N72476;
            l_error := jr_concat(jr_concat(jr_str("Failed to insert "), jr_strO(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem))), jr_str(" into downloaditems table"));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("inserts()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N72476);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_insert_0__p_rT;
PROCEDURE (VAR this: DownloadItemsRequestHelperDesc) m_delete_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_error: Object;
    l_e: Object;
    jres_N73018: Object;
    jexc_N73018: Object;
    jtbrk_N73018: BOOLEAN;
    jtcont_N73018: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73018();
  BEGIN
            jm_delete_1__hT__cDownloadItemsEntity(jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()), jm_getId_0__h__cDownloadableItem(this.f_downloadableItem));
            IF jr_exc # NIL THEN RETURN END;
            l_success := jr_str("Successfully deleted");
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, l_success, this.jself, jr_str("delete()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N73018;
BEGIN
        jtbrk_N73018 := FALSE; jtcont_N73018 := FALSE; jres_N73018 := NIL;
        jtry_N73018(); jres_N73018 := jr_takeExc();
        IF jres_N73018 # NIL THEN
            jexc_N73018 := jr_excObj(jres_N73018);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73018) THEN
                l_e := jexc_N73018;
            l_error := jr_str("Failed to delete");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("delete()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73018);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_delete_0__p_rT;
PROCEDURE (VAR this: DownloadItemsRequestHelperDesc) m_update_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_success: Object;
    l_values: Object;
    l_error: Object;
    l_e: Object;
    jres_N73459: Object;
    jexc_N73459: Object;
    jtbrk_N73459: BOOLEAN;
    jtcont_N73459: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73459();
  BEGIN
            l_success := jr_str("Update Successful");
            IF jr_exc # NIL THEN RETURN END;
            l_values := jm_toHashMap_0__h__cDownloadableItem(this.f_downloadableItem);
            IF jr_exc # NIL THEN RETURN END;
            jm_update_1__hO__cDownloadItemsEntity(jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h()), l_values);
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGS__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_concat(jr_concat(jr_strO(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)), jgetf_SPACE__cCommonSeps(CommonSeps__s_getInstance_0__h())), l_success), this.jself, jr_str("update()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_success; jret := TRUE; RETURN;
  END jtry_N73459;
BEGIN
        jtbrk_N73459 := FALSE; jtcont_N73459 := FALSE; jres_N73459 := NIL;
        jtry_N73459(); jres_N73459 := jr_takeExc();
        IF jres_N73459 # NIL THEN
            jexc_N73459 := jr_excObj(jres_N73459);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73459) THEN
                l_e := jexc_N73459;
            l_error := jr_concat(jr_str("Failed to update: "), jr_strO(jm_getId_0__h__cDownloadableItem(this.f_downloadableItem)));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_SQLTAGSERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("update()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN l_error;
            ELSE
                jr_throw(jres_N73459);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_update_0__p_rT;

