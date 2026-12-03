(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory*)

(*jclass DeleteFileValidationView extends InventoryItemView implements ValidationComponentInterface*)
TYPE
  DeleteFileValidationView* = POINTER TO DeleteFileValidationViewDesc;
  DeleteFileValidationViewDesc* = EXTENSIBLE RECORD (InventoryItemViewDesc)
    f_id*: Object;
  END;
VAR
  DeleteFileValidationView__sinit: BOOLEAN;
PROCEDURE DeleteFileValidationView__clinit*();
BEGIN
    IF DeleteFileValidationView__sinit THEN RETURN END;
    DeleteFileValidationView__sinit := TRUE;
    InventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DeleteFileValidationView__clinit;
PROCEDURE DeleteFileValidationView__initFields*(this: DeleteFileValidationView);
BEGIN
END DeleteFileValidationView__initFields;
PROCEDURE DeleteFileValidationView__init_1__pO*(this: DeleteFileValidationView; l_transformInfoInterface: Object);
BEGIN
        InventoryItemView__init_2__hOT(this, l_transformInfoInterface, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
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
END m_getFormData_0__p_rV;
PROCEDURE (VAR this: DeleteFileValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72797: Object;
    jexc_N72797: Object;
    jtbrk_N72797: BOOLEAN;
    jtcont_N72797: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72797();
  BEGIN
            IF ((this.f_id = NIL) OR (~jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_id))) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            this.f_itemInterface := jm_getItem_1__hT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), this.f_id);
            IF jr_exc # NIL THEN RETURN END;
            IF (this.f_itemInterface = NIL) THEN
                jretv := FALSE; jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72797;
BEGIN
        jtbrk_N72797 := FALSE; jtcont_N72797 := FALSE; jres_N72797 := NIL;
        jtry_N72797(); jres_N72797 := jr_takeExc();
        IF jres_N72797 # NIL THEN
            jexc_N72797 := jr_excObj(jres_N72797);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72797) THEN
                l_e := jexc_N72797;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72797);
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
    l_e: Object;
    jres_N73210: Object;
    jexc_N73210: Object;
    jtbrk_N73210: BOOLEAN;
    jtcont_N73210: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73210();
  BEGIN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            IF ((this.f_id = NIL) OR (~jm_isNumber_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), this.f_id))) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Id is not valid.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF (jm_getItem_1__hT__cInventoryEntity(jm_getInventoryEntityInstance_0__h__cInventoryEntityFactory(InventoryEntityFactory__s_getInstance_0__h()), this.f_id) = NIL) THEN
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Item does not exist.<br />"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := jm_toString_0__h__cStringMaker(l_stringBuffer); jret := TRUE; RETURN;
  END jtry_N73210;
BEGIN
        jtbrk_N73210 := FALSE; jtcont_N73210 := FALSE; jres_N73210 := NIL;
        jtry_N73210(); jres_N73210 := jr_takeExc();
        IF jres_N73210 # NIL THEN
            jexc_N73210 := jr_excObj(jres_N73210);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N73210) THEN
                l_e := jexc_N73210;
            RETURN jr_str("Unkown Validation Error.<br />");
            ELSE
                jr_throw(jres_N73210);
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

