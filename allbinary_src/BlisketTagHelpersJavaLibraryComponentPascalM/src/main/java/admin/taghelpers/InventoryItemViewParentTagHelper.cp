(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass InventoryItemViewParentTagHelper extends Object*)
TYPE
  InventoryItemViewParentTagHelper* = POINTER TO InventoryItemViewParentTagHelperDesc;
  InventoryItemViewParentTagHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InventoryItemViewParentTagHelper__sinit: BOOLEAN;
  InventoryItemViewParentTagHelper__sv_instance*: Object;
PROCEDURE InventoryItemViewParentTagHelper__sget_instance*(): Object; BEGIN InventoryItemViewParentTagHelper__clinit(); RETURN InventoryItemViewParentTagHelper__sv_instance END InventoryItemViewParentTagHelper__sget_instance;
PROCEDURE InventoryItemViewParentTagHelper__sset_instance*(v: Object): Object; BEGIN InventoryItemViewParentTagHelper__clinit(); InventoryItemViewParentTagHelper__sv_instance := v; RETURN v END InventoryItemViewParentTagHelper__sset_instance;
PROCEDURE InventoryItemViewParentTagHelper__clinit*();
BEGIN
    IF InventoryItemViewParentTagHelper__sinit THEN RETURN END;
    InventoryItemViewParentTagHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryItemViewParentTagHelper__sv_instance := InventoryItemViewParentTagHelper__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END InventoryItemViewParentTagHelper__clinit;
PROCEDURE InventoryItemViewParentTagHelper__initFields*(this: InventoryItemViewParentTagHelper);
BEGIN
END InventoryItemViewParentTagHelper__initFields;
PROCEDURE InventoryItemViewParentTagHelper__init_0__p*(this: InventoryItemViewParentTagHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryItemViewParentTagHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryItemViewParentTagHelper__init_0__p;
PROCEDURE InventoryItemViewParentTagHelper__new_0__p*(): Object;
  VAR this: InventoryItemViewParentTagHelper;
BEGIN
    InventoryItemViewParentTagHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryItemViewParentTagHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryItemViewParentTagHelper__new_0__p;
PROCEDURE InventoryItemViewParentTagHelper__s_getInstance_0__p*(): Object;
BEGIN
    InventoryItemViewParentTagHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN InventoryItemViewParentTagHelper__sget_instance();
    RETURN NIL;
END InventoryItemViewParentTagHelper__s_getInstance_0__p;
PROCEDURE (VAR this: InventoryItemViewParentTagHelperDesc) m_getInventoryItemView_1__pO_rO*(l_inventoryTag: Object): Object, EXTENSIBLE;
  VAR
    l_validationViewHelper: Object;
    l_viewObject: Object;
    l_stringBuffer: Object;
BEGIN
        IF (l_inventoryTag # NIL) THEN
            InventoryItemViewParentTagHelper__u_checkForValidationViewHelper_1__hO(this.jself, jm_getHelper_0__h__cHelperTag(l_inventoryTag));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_validationViewHelper := jcast_ValidationViewHelper(jm_getHelper_0__h__cHelperTag(l_inventoryTag));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewObject := jm_getViewObject_0__h__cValidationViewHelper(l_validationViewHelper);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getTypeId_0__h__cTransformInterface(l_viewObject) # InventoryItemView__sget_TYPE_ID()) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Must have "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("InventoryItemView and not: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cClass(jr_classOf(jm_getHelper_0__h__cHelperTag(l_inventoryTag))));
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jcast_InventoryItemView(l_viewObject);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Must have parent tag.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInventoryItemView_1__pO_rO;
PROCEDURE (VAR this: InventoryItemViewParentTagHelperDesc) m_getDownloadableInventoryItemView_1__pO_rO*(l_inventoryTag: Object): Object, EXTENSIBLE;
  VAR
    l_validationViewHelper: Object;
    l_viewObject: Object;
    l_stringBuffer: Object;
BEGIN
        IF (l_inventoryTag # NIL) THEN
            InventoryItemViewParentTagHelper__u_checkForValidationViewHelper_1__hO(this.jself, jm_getHelper_0__h__cHelperTag(l_inventoryTag));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_validationViewHelper := jcast_ValidationViewHelper(jm_getHelper_0__h__cHelperTag(l_inventoryTag));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewObject := jm_getViewObject_0__h__cValidationViewHelper(l_validationViewHelper);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (jm_getTypeId_0__h__cTransformInterface(l_viewObject) # DownloadableInventoryItemView__sget_TYPE_ID()) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Must have "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("DownloadableInventoryItemView and not: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cClass(jr_classOf(jm_getHelper_0__h__cHelperTag(l_inventoryTag))));
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jcast_DownloadableInventoryItemView(l_viewObject);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Must have parent tag.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getDownloadableInventoryItemView_1__pO_rO;
PROCEDURE (VAR this: InventoryItemViewParentTagHelperDesc) m_getRequestMapInterface_1__pO_rO*(l_inventoryTag: Object): Object, EXTENSIBLE;
  VAR
    l_validationViewHelper: Object;
    l_viewObject: Object;
    l_stringBuffer: Object;
BEGIN
        IF (l_inventoryTag # NIL) THEN
            InventoryItemViewParentTagHelper__u_checkForValidationViewHelper_1__hO(this.jself, jm_getHelper_0__h__cHelperTag(l_inventoryTag));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_validationViewHelper := jcast_ValidationViewHelper(jm_getHelper_0__h__cHelperTag(l_inventoryTag));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_viewObject := jm_getViewObject_0__h__cValidationViewHelper(l_validationViewHelper);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((jm_getTypeId_0__h__cTransformInterface(l_viewObject) # InventoryItemView__sget_TYPE_ID()) & (jm_getTypeId_0__h__cTransformInterface(l_viewObject) # DownloadableInventoryItemView__sget_TYPE_ID())) THEN
                l_stringBuffer := StringMaker__new_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Must have "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("specific TYPE_ID and not: "));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cClass(jr_classOf(jm_getHelper_0__h__cHelperTag(l_inventoryTag))));
                IF jr_exc # NIL THEN RETURN NIL END;
                jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN jcast_RequestMapInterface(l_viewObject);
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("Must have parent tag.")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getRequestMapInterface_1__pO_rO;
PROCEDURE (VAR this: InventoryItemViewParentTagHelperDesc) m_checkForValidationViewHelper_1__pO_rV*(l_helperObject: Object), EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        IF (~(jisa_ValidationViewHelper(l_helperObject))) THEN
            l_stringBuffer := StringMaker__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Must have "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("ValidationViewHelper"));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("and not: "));
            IF jr_exc # NIL THEN RETURN END;
            jm_append_1__hT__cStringMaker(l_stringBuffer, jm_getName_0__h__cClass(jr_classOf(l_helperObject)));
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(l_stringBuffer)));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_checkForValidationViewHelper_1__pO_rV;

