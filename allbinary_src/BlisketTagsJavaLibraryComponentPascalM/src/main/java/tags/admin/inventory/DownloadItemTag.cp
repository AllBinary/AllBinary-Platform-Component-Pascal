(* Generated Code Do Not Modify *)
(*jpackage tags.admin.inventory*)

(*jclass DownloadItemTag extends StoreValidationTransformTag*)
TYPE
  DownloadItemTag* = POINTER TO DownloadItemTagDesc;
  DownloadItemTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  DownloadItemTag__sinit: BOOLEAN;
PROCEDURE DownloadItemTag__clinit*();
BEGIN
    IF DownloadItemTag__sinit THEN RETURN END;
    DownloadItemTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemTag__clinit;
PROCEDURE DownloadItemTag__initFields*(this: DownloadItemTag);
BEGIN
END DownloadItemTag__initFields;
PROCEDURE DownloadItemTag__init_0__p*(this: DownloadItemTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemTag__init_0__p;
PROCEDURE DownloadItemTag__new_0__p*(): Object;
  VAR this: DownloadItemTag;
BEGIN
    DownloadItemTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemTag__new_0__p;
PROCEDURE (VAR this: DownloadItemTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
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
            IF (DownloadItemTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(DownloadItemTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(DownloadItemTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(DownloadItemTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    DownloadItemTag__u_setName_1__hT(this.jself, jr_str("Add Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    DownloadItemTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.download.AddFileValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(DownloadItemTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    DownloadItemTag__u_setName_1__hT(this.jself, jr_str("Delete Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    DownloadItemTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.download.DeleteFileValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(DownloadItemTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    DownloadItemTag__u_setName_1__hT(this.jself, jr_str("Edit Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    DownloadItemTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.download.EditValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(DownloadItemTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    DownloadItemTag__u_setName_1__hT(this.jself, jr_str("New Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    DownloadItemTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.download.NewValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(DownloadItemTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    DownloadItemTag__u_setName_1__hT(this.jself, jr_str("Update Inventory Item Validation View"));
                    IF jr_exc # NIL THEN RETURN END;
                    DownloadItemTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.inventory.download.UpdateFileValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(DownloadItemTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := DownloadItemTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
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
            RETURN DownloadItemTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N67766) THEN
                l_e := jexc_N67766;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN DownloadItemTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67766);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

