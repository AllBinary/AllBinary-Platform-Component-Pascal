(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass StoreThemeCategoryPathValidationView extends StoreThemeCategoryPathView implements ValidationInterface*)
TYPE
  StoreThemeCategoryPathValidationView* = POINTER TO StoreThemeCategoryPathValidationViewDesc;
  StoreThemeCategoryPathValidationViewDesc* = EXTENSIBLE RECORD (StoreThemeCategoryPathViewDesc)
  END;
VAR
  StoreThemeCategoryPathValidationView__sinit: BOOLEAN;
PROCEDURE StoreThemeCategoryPathValidationView__clinit*();
BEGIN
    IF StoreThemeCategoryPathValidationView__sinit THEN RETURN END;
    StoreThemeCategoryPathValidationView__sinit := TRUE;
    StoreThemeCategoryPathView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryPathValidationView__clinit;
PROCEDURE StoreThemeCategoryPathValidationView__initFields*(this: StoreThemeCategoryPathValidationView);
BEGIN
END StoreThemeCategoryPathValidationView__initFields;
PROCEDURE StoreThemeCategoryPathValidationView__init_1__pO*(this: StoreThemeCategoryPathValidationView; l_categoryInterface: Object);
BEGIN
        StoreThemeCategoryPathView__init_1__hO(this, jcast_StoreThemeCategoryInterface(l_categoryInterface));
        IF jr_exc # NIL THEN RETURN END;
        StoreThemeCategoryPathValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END StoreThemeCategoryPathValidationView__init_1__pO;
PROCEDURE StoreThemeCategoryPathValidationView__new_1__pO*(l_categoryInterface: Object): Object;
  VAR this: StoreThemeCategoryPathValidationView;
BEGIN
    StoreThemeCategoryPathValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreThemeCategoryPathValidationView__init_1__pO(this, l_categoryInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreThemeCategoryPathValidationView__new_1__pO;
PROCEDURE (VAR this: StoreThemeCategoryPathValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryPathValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: StoreThemeCategoryPathValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: StoreThemeCategoryPathValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Error");
    RETURN NIL;
END m_validationInfo_0__p_rT;

