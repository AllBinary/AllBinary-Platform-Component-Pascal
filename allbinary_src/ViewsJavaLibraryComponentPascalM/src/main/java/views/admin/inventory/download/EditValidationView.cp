(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.download*)

(*jclass EditValidationView extends DownloadableInventoryItemView implements ValidationComponentInterface*)
TYPE
  EditValidationView* = POINTER TO EditValidationViewDesc;
  EditValidationViewDesc* = EXTENSIBLE RECORD (DownloadableInventoryItemViewDesc)
    f_downloadItemId*: Object;
  END;
VAR
  EditValidationView__sinit: BOOLEAN;
PROCEDURE EditValidationView__clinit*();
BEGIN
    IF EditValidationView__sinit THEN RETURN END;
    EditValidationView__sinit := TRUE;
    DownloadableInventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationView__clinit;
PROCEDURE EditValidationView__initFields*(this: EditValidationView);
BEGIN
END EditValidationView__initFields;
PROCEDURE EditValidationView__init_1__pO*(this: EditValidationView; l_transformInfoInterface: Object);
BEGIN
        DownloadableInventoryItemView__init_2__hOT(this, l_transformInfoInterface, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        EditValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        EditValidationView__u_getFormData_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
END EditValidationView__init_1__pO;
PROCEDURE EditValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditValidationView;
BEGIN
    EditValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditValidationView__new_1__pO;
PROCEDURE (VAR this: EditValidationViewDesc) m_getFormData_0__p_rV*(), EXTENSIBLE;
  VAR
    l_hashMap: Object;
BEGIN
        l_hashMap := jm_toHashMap_0__h__cRequestParams(RequestParams__new_1__hU(EditValidationView__uget_request(this.jself)));
        IF jr_exc # NIL THEN RETURN END;
        IF (l_hashMap = NIL) THEN
            jr_throw(Exception__new_1__hT(jr_str("No Request Params Found")));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_id := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_ID__cBasicItemData(EditValidationView__uget_basicItemData(this.jself))));
        IF jr_exc # NIL THEN RETURN END;
        this.f_downloadItemId := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, DownloadItemData__sget_ID()));
        IF jr_exc # NIL THEN RETURN END;
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: EditValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_downloadable: INTEGER;
    l_downloadItemsEntity: Object;
    l_vector: Object;
BEGIN
        IF ((EditValidationView__uget_id(this.jself) = NIL) OR (~jm_isNumber_1__hU__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_id))) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_itemInterface := jm_getItem_1__hU__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), this.f_id);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_itemInterface = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_downloadable := Integer__s_parseInt_1__hT(jm_getDownloads_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_downloadable # 0) THEN
            l_downloadItemsEntity := jm_getDownloadItemsEntityInstance_0__h__cDownloadItemsEntityFactory(DownloadItemsEntityFactory__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN NIL END;
            l_vector := jm_getForItem_2__hUT__cDownloadItemsEntity(l_downloadItemsEntity, this.f_id, this.f_downloadItemId);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_size_0__h__cBasicArrayList(l_vector) # 1) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            this.f_downloadableItem := jcast_DownloadableItem(jm_get_1__hI__cBasicArrayList(l_vector, 0));
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
    l_downloadable: INTEGER;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((this.f_id = NIL) OR (~jm_isNumber_1__hU__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_id))) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Id is not valid.<br />"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_getItem_1__hU__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), this.f_id) = NIL) THEN
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Item does not exist.<br />"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_downloadable := Integer__s_parseInt_1__hT(jm_getDownloads_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_downloadable # 0) THEN
            IF (this.f_downloadableItem = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("DownloadableItem does not exist for item.<br />"));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Item should not have DownloadableItem.<br />"));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

