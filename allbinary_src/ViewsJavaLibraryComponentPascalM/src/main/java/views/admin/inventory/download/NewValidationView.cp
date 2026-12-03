(* Generated Code Do Not Modify *)
(*jpackage views.admin.inventory.download*)

(*jclass NewValidationView extends DownloadableInventoryItemView implements ValidationComponentInterface*)
TYPE
  NewValidationView* = POINTER TO NewValidationViewDesc;
  NewValidationViewDesc* = EXTENSIBLE RECORD (DownloadableInventoryItemViewDesc)
  END;
VAR
  NewValidationView__sinit: BOOLEAN;
PROCEDURE NewValidationView__clinit*();
BEGIN
    IF NewValidationView__sinit THEN RETURN END;
    NewValidationView__sinit := TRUE;
    DownloadableInventoryItemView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewValidationView__clinit;
PROCEDURE NewValidationView__initFields*(this: NewValidationView);
BEGIN
END NewValidationView__initFields;
PROCEDURE NewValidationView__init_1__pO*(this: NewValidationView; l_transformInfoInterface: Object);
BEGIN
        DownloadableInventoryItemView__init_2__hOT(this, l_transformInfoInterface, jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        NewValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_itemInterface := jcast_ItemInterface(BasicItem__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
        this.f_downloadableItem := DownloadableItem__new_1__hT(jm_getId_0__h__cItemInterface(this.f_itemInterface));
        IF jr_exc # NIL THEN RETURN END;
END NewValidationView__init_1__pO;
PROCEDURE NewValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewValidationView;
BEGIN
    NewValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewValidationView__new_1__pO;
PROCEDURE (VAR this: NewValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72477: Object;
    jexc_N72477: Object;
    jtbrk_N72477: BOOLEAN;
    jtcont_N72477: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72477();
  BEGIN
            jretv := TRUE; jret := TRUE; RETURN;
  END jtry_N72477;
BEGIN
        jtbrk_N72477 := FALSE; jtcont_N72477 := FALSE; jres_N72477 := NIL;
        jtry_N72477(); jres_N72477 := jr_takeExc();
        IF jres_N72477 # NIL THEN
            jexc_N72477 := jr_excObj(jres_N72477);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72477) THEN
                l_e := jexc_N72477;
            RETURN FALSE;
            ELSE
                jr_throw(jres_N72477);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Error Creating New Downloadable Item");
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

