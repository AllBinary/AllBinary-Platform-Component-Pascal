(* Generated Code Do Not Modify *)
(*jpackage tags.admin.inventory*)

(*jclass InventoryTag extends StoreValidationTransformTag*)
TYPE
  InventoryTag* = POINTER TO InventoryTagDesc;
  InventoryTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  InventoryTag__sinit: BOOLEAN;
PROCEDURE InventoryTag__clinit*();
BEGIN
    IF InventoryTag__sinit THEN RETURN END;
    InventoryTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END InventoryTag__clinit;
PROCEDURE InventoryTag__initFields*(this: InventoryTag);
BEGIN
END InventoryTag__initFields;
PROCEDURE InventoryTag__init_0__p*(this: InventoryTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryTag__init_0__p;
PROCEDURE InventoryTag__new_0__p*(): Object;
  VAR this: InventoryTag;
BEGIN
    InventoryTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryTag__new_0__p;
PROCEDURE (VAR this: InventoryTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68156: Object;
    jexc_N68156: Object;
    jtbrk_N68156: BOOLEAN;
    jtcont_N68156: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N68156();
  BEGIN
            IF (InventoryTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(InventoryTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Add Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.AddFileValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Delete Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.DeleteFileValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Edit Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.EditValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("New Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.NewValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(InventoryTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    InventoryTag__u_setName_1__hT(this.jself, jr_str("Update Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    InventoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.UpdateFileValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(InventoryTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := InventoryTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N68156;
BEGIN
        jtbrk_N68156 := FALSE; jtcont_N68156 := FALSE; jres_N68156 := NIL;
        jtry_N68156(); jres_N68156 := jr_takeExc();
        IF jres_N68156 # NIL THEN
            jexc_N68156 := jr_excObj(jres_N68156);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N68156) THEN
                l_e := jexc_N68156;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN InventoryTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N68156) THEN
                l_e := jexc_N68156;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN InventoryTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N68156);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

