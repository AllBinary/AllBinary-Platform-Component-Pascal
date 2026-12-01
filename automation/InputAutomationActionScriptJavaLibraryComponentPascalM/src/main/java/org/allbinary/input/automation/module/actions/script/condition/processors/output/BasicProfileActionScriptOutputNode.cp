(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass BasicProfileActionScriptOutputNode extends Object*)
TYPE
  BasicProfileActionScriptOutputNode* = POINTER TO BasicProfileActionScriptOutputNodeDesc;
  BasicProfileActionScriptOutputNodeDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BasicProfileActionScriptOutputNode__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptOutputNode__clinit*();
BEGIN
    IF BasicProfileActionScriptOutputNode__sinit THEN RETURN END;
    BasicProfileActionScriptOutputNode__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptOutputNode__clinit;
PROCEDURE BasicProfileActionScriptOutputNode__initFields*(this: BasicProfileActionScriptOutputNode);
BEGIN
END BasicProfileActionScriptOutputNode__initFields;
PROCEDURE BasicProfileActionScriptOutputNode__init_1__pO*(this: BasicProfileActionScriptOutputNode; l_node: Object);
  VAR
    l_actionNode: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProfileActionScriptOutputNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_actionNode := DomSearchHelper__s_getNode_2__hTU(GenericProfileActionScriptOutputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node));
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptOutputNode__init_1__pO;
PROCEDURE BasicProfileActionScriptOutputNode__new_1__pO*(l_node: Object): Object;
  VAR this: BasicProfileActionScriptOutputNode;
BEGIN
    BasicProfileActionScriptOutputNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptOutputNode__init_1__pO(this, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptOutputNode__new_1__pO;
PROCEDURE BasicProfileActionScriptOutputNode__init_0__p*(this: BasicProfileActionScriptOutputNode);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicProfileActionScriptOutputNode__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptOutputNode__init_0__p;
PROCEDURE BasicProfileActionScriptOutputNode__new_0__p*(): Object;
  VAR this: BasicProfileActionScriptOutputNode;
BEGIN
    BasicProfileActionScriptOutputNode__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptOutputNode__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptOutputNode__new_0__p;
PROCEDURE (VAR this: BasicProfileActionScriptOutputNodeDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionScriptOutputData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

