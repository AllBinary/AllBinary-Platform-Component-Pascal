(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.download*)

(*jclass DeleteFileValidationView extends DownloadableInventoryItemView implements ValidationComponentInterface*)
TYPE
  DeleteFileValidationView* = POINTER TO DeleteFileValidationViewDesc;
  DeleteFileValidationViewDesc* = EXTENSIBLE RECORD (DownloadableInventoryItemViewDesc)
    f_downloadItemId*: Object;
  END;
VAR
  DeleteFileValidationView__sinit: BOOLEAN;
PROCEDURE DeleteFileValidationView__clinit*();
BEGIN
    IF DeleteFileValidationView__sinit THEN RETURN END;
    DeleteFileValidationView__sinit := TRUE;
    DownloadableInventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteFileValidationView__clinit;
PROCEDURE DeleteFileValidationView__initFields*(this: DeleteFileValidationView);
BEGIN
END DeleteFileValidationView__initFields;
PROCEDURE DeleteFileValidationView__init_1__pO*(this: DeleteFileValidationView; l_transformInfoInterface: Object);
BEGIN
        DownloadableInventoryItemView__init_2__hOT(this, l_transformInfoInterface, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        DeleteFileValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        DeleteFileValidationView__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END DeleteFileValidationView__init_1__pO;
PROCEDURE DeleteFileValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: DeleteFileValidationView;
BEGIN
    DeleteFileValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DeleteFileValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DeleteFileValidationView__new_1__pO;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hU(DeleteFileValidationView__uget_request(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_hashMap = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Request Params Found")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ID__cBasicItemData(DeleteFileValidationView__uget_basicItemData(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_downloadItemId := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_ID()));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_inventoryEntity: Object;
    l_downloadItemsEntity: Object;
    l_vector: Object;
    l_e: Object;
    jres_N76074: Object;
    jexc_N76074: Object;
    jtbrk_N76074: BOOLEAN;
    jtcont_N76074: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76074();
  BEGIN
            IF ((DeleteFileValidationView__uget_id(this.jself) = NIL) OR (~jm_isNumber_1__hU__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_id))) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_inventoryEntity := jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            this.f_itemInterface := jm_getItem_1__hU__cInventoryEntity(l_inventoryEntity, this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_itemInterface = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_downloadItemsEntity := jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_vector := jm_getForItem_2__hUT__cDownloadItemsEntity(l_downloadItemsEntity, this.f_id, this.f_downloadItemId);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_vector) # 1) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N76074;
BEGIN
        jtbrk_N76074 := FALSE; jtcont_N76074 := FALSE; jres_N76074 := NIL;
        jtry_N76074(); jres_N76074 := jr_takeExc();
        IF jres_N76074 # NIL THEN
            jexc_N76074 := jr_excObj(jres_N76074);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76074) THEN
                l_e := jexc_N76074;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N76074);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_downloadItemsEntity: Object;
    l_vector: Object;
    l_e: Object;
    jres_N76701: Object;
    jexc_N76701: Object;
    jtbrk_N76701: BOOLEAN;
    jtcont_N76701: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N76701();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_id = NIL) OR (~jm_isNumber_1__hU__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_id))) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Id is not valid.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getItem_1__hU__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), this.f_id) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Item does not exist.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_downloadItemsEntity := jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            l_vector := jm_getForItem_2__hUT__cDownloadItemsEntity(l_downloadItemsEntity, this.f_id, this.f_downloadItemId);
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_vector) = 0) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("DownloadItem does not exist.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_size_0__h__cBasicArrayList(l_vector) > 1) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("To Many DownloadItems exist.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N76701;
BEGIN
        jtbrk_N76701 := FALSE; jtcont_N76701 := FALSE; jres_N76701 := NIL;
        jtry_N76701(); jres_N76701 := jr_takeExc();
        IF jres_N76701 # NIL THEN
            jexc_N76701 := jr_excObj(jres_N76701);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N76701) THEN
                l_e := jexc_N76701;
            RETURN jr_str("Unkown Validation Error.<br />");
            ELSE
                jr_throw(jres_N76701);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN DeleteFileValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

