(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors*)

(*jclass BasicProfileActionScriptProcessorNode extends Object*)
TYPE
  BasicProfileActionScriptProcessorNode* = POINTER TO BasicProfileActionScriptProcessorNodeDesc;
  BasicProfileActionScriptProcessorNodeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicProfileActionScriptProcessorNode__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptProcessorNode__clinit*();
BEGIN
    IF BasicProfileActionScriptProcessorNode__sinit THEN RETURN END;
    BasicProfileActionScriptProcessorNode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptProcessorNode__clinit;
PROCEDURE BasicProfileActionScriptProcessorNode__initFields*(this: BasicProfileActionScriptProcessorNode);
BEGIN
END BasicProfileActionScriptProcessorNode__initFields;
PROCEDURE BasicProfileActionScriptProcessorNode__init_1__pO*(this: BasicProfileActionScriptProcessorNode; l_node: Object);
  VAR
    l_actionNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProfileActionScriptProcessorNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(GenericProfileActionScriptProcessorData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptProcessorNode__init_1__pO;
PROCEDURE BasicProfileActionScriptProcessorNode__new_1__pO*(l_node: Object): Object;
  VAR this: BasicProfileActionScriptProcessorNode;
BEGIN
    BasicProfileActionScriptProcessorNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptProcessorNode__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptProcessorNode__new_1__pO;
PROCEDURE BasicProfileActionScriptProcessorNode__init_0__p*(this: BasicProfileActionScriptProcessorNode);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProfileActionScriptProcessorNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptProcessorNode__init_0__p;
PROCEDURE BasicProfileActionScriptProcessorNode__new_0__p*(): Object;
  VAR this: BasicProfileActionScriptProcessorNode;
BEGIN
    BasicProfileActionScriptProcessorNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptProcessorNode__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptProcessorNode__new_0__p;
PROCEDURE (VAR this: BasicProfileActionScriptProcessorNodeDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionScriptProcessorData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

