(* Generated Code Do Not Modify *)
(*jpackage tags.admin.storefront*)

(*jclass StoreFrontTag extends StoreValidationTransformTag*)
TYPE
  StoreFrontTag* = POINTER TO StoreFrontTagDesc;
  StoreFrontTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  StoreFrontTag__sinit: BOOLEAN;
PROCEDURE StoreFrontTag__clinit*();
BEGIN
    IF StoreFrontTag__sinit THEN RETURN END;
    StoreFrontTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontTag__clinit;
PROCEDURE StoreFrontTag__initFields*(this: StoreFrontTag);
BEGIN
END StoreFrontTag__initFields;
PROCEDURE StoreFrontTag__init_0__p*(this: StoreFrontTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontTag__init_0__p;
PROCEDURE StoreFrontTag__new_0__p*(): Object;
  VAR this: StoreFrontTag;
BEGIN
    StoreFrontTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontTag__new_0__p;
PROCEDURE (VAR this: StoreFrontTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67766: Object;
    jexc_N67766: Object;
    jtbrk_N67766: BOOLEAN;
    jtcont_N67766: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67766();
  BEGIN
            IF (StoreFrontTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    StoreFrontTag__u_setName_1__hT(this.jself, jr_str("Add Validation StoreFront View"));
                    IF jr_exc # NIL THEN RETURN END;
                    StoreFrontTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.storefront.AddValidationStoreFrontView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    StoreFrontTag__u_setName_1__hT(this.jself, jr_str("Edit Validation StoreFront View"));
                    IF jr_exc # NIL THEN RETURN END;
                    StoreFrontTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.storefront.EditValidationStoreFrontView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    StoreFrontTag__u_setName_1__hT(this.jself, jr_str("Update Validation StoreFront View"));
                    IF jr_exc # NIL THEN RETURN END;
                    StoreFrontTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.storefront.UpdateValidationStoreFrontView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    StoreFrontTag__u_setName_1__hT(this.jself, jr_str("Delete Validation StoreFront View"));
                    IF jr_exc # NIL THEN RETURN END;
                    StoreFrontTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.storefront.DeleteValidationStoreFrontView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_BACKUP()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_RESTORE()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), jgetf_DROP__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(StoreFrontTag__u_getCommand_0__h(this.jself), jgetf_CREATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(StoreFrontTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := StoreFrontTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67766;
BEGIN
        jtbrk_N67766 := FALSE; jtcont_N67766 := FALSE; jres_N67766 := NIL;
        jtry_N67766(); jres_N67766 := jr_takeExc();
        IF jres_N67766 # NIL THEN
            jexc_N67766 := jr_excObj(jres_N67766);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N67766) THEN
                l_e := jexc_N67766;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N67766) THEN
                l_e := jexc_N67766;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67766);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

