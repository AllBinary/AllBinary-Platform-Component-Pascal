(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass BasicProfileActionScriptInputNode extends Object*)
TYPE
  BasicProfileActionScriptInputNode* = POINTER TO BasicProfileActionScriptInputNodeDesc;
  BasicProfileActionScriptInputNodeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicProfileActionScriptInputNode__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptInputNode__clinit*();
BEGIN
    IF BasicProfileActionScriptInputNode__sinit THEN RETURN END;
    BasicProfileActionScriptInputNode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInputNode__clinit;
PROCEDURE BasicProfileActionScriptInputNode__initFields*(this: BasicProfileActionScriptInputNode);
BEGIN
END BasicProfileActionScriptInputNode__initFields;
PROCEDURE BasicProfileActionScriptInputNode__init_1__pO*(this: BasicProfileActionScriptInputNode; l_node: Object);
  VAR
    l_actionNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProfileActionScriptInputNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(GenericProfileActionScriptInputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInputNode__init_1__pO;
PROCEDURE BasicProfileActionScriptInputNode__new_1__pO*(l_node: Object): Object;
  VAR this: BasicProfileActionScriptInputNode;
BEGIN
    BasicProfileActionScriptInputNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptInputNode__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptInputNode__new_1__pO;
PROCEDURE BasicProfileActionScriptInputNode__init_0__p*(this: BasicProfileActionScriptInputNode);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProfileActionScriptInputNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptInputNode__init_0__p;
PROCEDURE BasicProfileActionScriptInputNode__new_0__p*(): Object;
  VAR this: BasicProfileActionScriptInputNode;
BEGIN
    BasicProfileActionScriptInputNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptInputNode__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptInputNode__new_0__p;
PROCEDURE (VAR this: BasicProfileActionScriptInputNodeDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionScriptInputData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

