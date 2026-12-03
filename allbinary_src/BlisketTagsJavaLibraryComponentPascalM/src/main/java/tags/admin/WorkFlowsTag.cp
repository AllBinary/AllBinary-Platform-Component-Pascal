(* Generated Code Do Not Modify *)
(*jpackage tags.admin*)

(*jclass WorkFlowsTag extends StoreValidationTransformTag*)
TYPE
  WorkFlowsTag* = POINTER TO WorkFlowsTagDesc;
  WorkFlowsTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  WorkFlowsTag__sinit: BOOLEAN;
PROCEDURE WorkFlowsTag__clinit*();
BEGIN
    IF WorkFlowsTag__sinit THEN RETURN END;
    WorkFlowsTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowsTag__clinit;
PROCEDURE WorkFlowsTag__initFields*(this: WorkFlowsTag);
BEGIN
END WorkFlowsTag__initFields;
PROCEDURE WorkFlowsTag__init_0__p*(this: WorkFlowsTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    WorkFlowsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END WorkFlowsTag__init_0__p;
PROCEDURE WorkFlowsTag__new_0__p*(): Object;
  VAR this: WorkFlowsTag;
BEGIN
    WorkFlowsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    WorkFlowsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END WorkFlowsTag__new_0__p;
PROCEDURE (VAR this: WorkFlowsTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67702: Object;
    jexc_N67702: Object;
    jtbrk_N67702: BOOLEAN;
    jtcont_N67702: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67702();
  BEGIN
            IF (WorkFlowsTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_NEW()) = 0) THEN
                    WorkFlowsTag__u_setName_1__hT(this.jself, jr_str("New WorkFlow View"));
                    IF jr_exc # NIL THEN RETURN END;
                    WorkFlowsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.workflow.NewView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), jgetf_INSERT__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    WorkFlowsTag__u_setName_1__hT(this.jself, jr_str("Add Validation WorkFlow View"));
                    IF jr_exc # NIL THEN RETURN END;
                    WorkFlowsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.workflow.AddValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    WorkFlowsTag__u_setName_1__hT(this.jself, jr_str("Validation WorkFlow View"));
                    IF jr_exc # NIL THEN RETURN END;
                    WorkFlowsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.workflow.WorkflowsValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_EDIT()) = 0) THEN
                    WorkFlowsTag__u_setName_1__hT(this.jself, jr_str("Validation WorkFlow View"));
                    IF jr_exc # NIL THEN RETURN END;
                    WorkFlowsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.workflow.EditValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), jgetf_UPDATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    WorkFlowsTag__u_setName_1__hT(this.jself, jr_str("Update Validation WorkFlow View"));
                    IF jr_exc # NIL THEN RETURN END;
                    WorkFlowsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.workflow.UpdateValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), jgetf_DELETE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    WorkFlowsTag__u_setName_1__hT(this.jself, jr_str("Delete Validation WorkFlow View"));
                    IF jr_exc # NIL THEN RETURN END;
                    WorkFlowsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.workflow.DeleteValidationView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_BACKUP()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_RESTORE()) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), jgetf_DROP__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_compareTo_1__hT__cString(WorkFlowsTag__u_getCommand_0__h(this.jself), jgetf_CREATE__cCommonStrings(this.f_commonStrings)) = 0) THEN
                    jr_throw(Exception__new_1__hT(jr_str("View not implemented")));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(WorkFlowsTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := WorkFlowsTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67702;
BEGIN
        jtbrk_N67702 := FALSE; jtcont_N67702 := FALSE; jres_N67702 := NIL;
        jtry_N67702(); jres_N67702 := jr_takeExc();
        IF jres_N67702 # NIL THEN
            jexc_N67702 := jr_excObj(jres_N67702);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67702) THEN
                l_e := jexc_N67702;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN WorkFlowsTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67702);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

