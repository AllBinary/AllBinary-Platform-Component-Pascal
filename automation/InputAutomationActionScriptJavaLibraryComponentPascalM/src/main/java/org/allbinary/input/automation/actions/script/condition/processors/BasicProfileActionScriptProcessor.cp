(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors*)

(*jclass BasicProfileActionScriptProcessor extends ProfileActionScriptItem implements ProfileActionScriptProcessorInterface*)
TYPE
  BasicProfileActionScriptProcessor* = POINTER TO BasicProfileActionScriptProcessorDesc;
  BasicProfileActionScriptProcessorDesc* = EXTENSIBLE RECORD (ProfileActionScriptItemDesc)
  END;
VAR
  BasicProfileActionScriptProcessor__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptProcessor__clinit*();
BEGIN
    IF BasicProfileActionScriptProcessor__sinit THEN RETURN END;
    BasicProfileActionScriptProcessor__sinit := TRUE;
    ProfileActionScriptItem__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptProcessor__clinit;
PROCEDURE BasicProfileActionScriptProcessor__initFields*(this: BasicProfileActionScriptProcessor);
BEGIN
END BasicProfileActionScriptProcessor__initFields;
PROCEDURE BasicProfileActionScriptProcessor__init_2__pTO*(this: BasicProfileActionScriptProcessor; l_label: Object; l_node: Object);
BEGIN
        ProfileActionScriptItem__init_2__hTO(this, l_label, l_node);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptProcessor__init_2__pTO;
PROCEDURE BasicProfileActionScriptProcessor__new_2__pTO*(l_label: Object; l_node: Object): Object;
  VAR this: BasicProfileActionScriptProcessor;
BEGIN
    BasicProfileActionScriptProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptProcessor__init_2__pTO(this, l_label, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptProcessor__new_2__pTO;
PROCEDURE BasicProfileActionScriptProcessor__init_1__pT*(this: BasicProfileActionScriptProcessor; l_label: Object);
BEGIN
        ProfileActionScriptItem__init_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptProcessor__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptProcessor__init_1__pT;
PROCEDURE BasicProfileActionScriptProcessor__new_1__pT*(l_label: Object): Object;
  VAR this: BasicProfileActionScriptProcessor;
BEGIN
    BasicProfileActionScriptProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptProcessor__init_1__pT(this, l_label);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptProcessor__new_1__pT;
PROCEDURE (VAR this: BasicProfileActionScriptProcessorDesc) m_actionPerformed_1__pO_rV*(l_actionEvent: Object), EXTENSIBLE;
  VAR
    l_profileActionScriptConditionInterface: Object;
BEGIN
        BasicProfileActionScriptProcessor__super_actionPerformed_1__hO(this.jself, l_actionEvent);
        IF jr_exc # NIL THEN RETURN END;
        IF (jm_compareTo_1__hU(jm_getActionCommand_0__h__cActionEvent(l_actionEvent), BasicProfileActionScriptProcessor__uget_DELETE(this.jself)) = 0) THEN
            IF jisa_ProfileActionScriptConditionInterface(BasicProfileActionScriptProcessor__u_getParent_0__h(this.jself)) THEN
                l_profileActionScriptConditionInterface := jcast_ProfileActionScriptConditionInterface(BasicProfileActionScriptProcessor__u_getParent_0__h(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_removeProcessor_1__hO__cProfileActionScriptConditionInterface(l_profileActionScriptConditionInterface, jcast_ProfileActionScriptProcessorInterface(this.jself));
                IF jr_exc # NIL THEN RETURN END;
                jm_updateJTree_0__h__cJTreeInterface(jm_getJTreeInterface_0__h__cJTreeInterfaceFactory(JTreeInterfaceFactory__s_getInstance_0__h()));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_actionPerformed_1__pO_rV;
PROCEDURE (VAR this: BasicProfileActionScriptProcessorDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionScriptProcessorData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

