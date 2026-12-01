(* Generated Code Do Not Modify *)
(*jpackage views.generic.inventory*)

(*jclass AutoSearchValidationInventoryView extends InventorySearch*)
TYPE
  AutoSearchValidationInventoryView* = POINTER TO AutoSearchValidationInventoryViewDesc;
  AutoSearchValidationInventoryViewDesc* = EXTENSIBLE RECORD (InventorySearchDesc)
  END;
VAR
  AutoSearchValidationInventoryView__sinit: BOOLEAN;
PROCEDURE AutoSearchValidationInventoryView__clinit*();
BEGIN
    IF AutoSearchValidationInventoryView__sinit THEN RETURN END;
    AutoSearchValidationInventoryView__sinit := TRUE;
    InventorySearch__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AutoSearchValidationInventoryView__clinit;
PROCEDURE AutoSearchValidationInventoryView__initFields*(this: AutoSearchValidationInventoryView);
BEGIN
END AutoSearchValidationInventoryView__initFields;
PROCEDURE AutoSearchValidationInventoryView__init_1__pO*(this: AutoSearchValidationInventoryView; l_searchRequest: Object);
BEGIN
        InventorySearch__init_1__hO(this, l_searchRequest);
        IF jr_exc # NIL THEN RETURN END;
        AutoSearchValidationInventoryView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AutoSearchValidationInventoryView__init_1__pO;
PROCEDURE AutoSearchValidationInventoryView__new_1__pO*(l_searchRequest: Object): Object;
  VAR this: AutoSearchValidationInventoryView;
BEGIN
    AutoSearchValidationInventoryView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AutoSearchValidationInventoryView__init_1__pO(this, l_searchRequest);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AutoSearchValidationInventoryView__new_1__pO;
PROCEDURE (VAR this: AutoSearchValidationInventoryViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AutoSearchValidationInventoryViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AutoSearchValidationInventoryViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AutoSearchValidationInventoryViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_validationInfo_0__p_rT;

