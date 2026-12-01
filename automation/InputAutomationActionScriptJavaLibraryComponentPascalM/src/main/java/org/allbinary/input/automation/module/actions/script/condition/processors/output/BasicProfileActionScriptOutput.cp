(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass BasicProfileActionScriptOutput extends BasicProfileActionScriptProcessor implements ProfileActionScriptOutputInterface*)
TYPE
  BasicProfileActionScriptOutput* = POINTER TO BasicProfileActionScriptOutputDesc;
  BasicProfileActionScriptOutputDesc* = EXTENSIBLE RECORD (BasicProfileActionScriptProcessorDesc)
  END;
VAR
  BasicProfileActionScriptOutput__sinit: BOOLEAN;
PROCEDURE BasicProfileActionScriptOutput__clinit*();
BEGIN
    IF BasicProfileActionScriptOutput__sinit THEN RETURN END;
    BasicProfileActionScriptOutput__sinit := TRUE;
    BasicProfileActionScriptProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptOutput__clinit;
PROCEDURE BasicProfileActionScriptOutput__initFields*(this: BasicProfileActionScriptOutput);
BEGIN
END BasicProfileActionScriptOutput__initFields;
PROCEDURE BasicProfileActionScriptOutput__init_2__pTO*(this: BasicProfileActionScriptOutput; l_label: Object; l_node: Object);
BEGIN
        BasicProfileActionScriptProcessor__init_2__hTO(this, l_label, l_node);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptOutput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptOutput__init_2__pTO;
PROCEDURE BasicProfileActionScriptOutput__new_2__pTO*(l_label: Object; l_node: Object): Object;
  VAR this: BasicProfileActionScriptOutput;
BEGIN
    BasicProfileActionScriptOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptOutput__init_2__pTO(this, l_label, l_node);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptOutput__new_2__pTO;
PROCEDURE BasicProfileActionScriptOutput__init_1__pT*(this: BasicProfileActionScriptOutput; l_label: Object);
BEGIN
        BasicProfileActionScriptProcessor__init_1__hT(this, l_label);
        IF jr_exc # NIL THEN RETURN END;
        BasicProfileActionScriptOutput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicProfileActionScriptOutput__init_1__pT;
PROCEDURE BasicProfileActionScriptOutput__new_1__pT*(l_label: Object): Object;
  VAR this: BasicProfileActionScriptOutput;
BEGIN
    BasicProfileActionScriptOutput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicProfileActionScriptOutput__init_1__pT(this, l_label);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicProfileActionScriptOutput__new_1__pT;
PROCEDURE (VAR this: BasicProfileActionScriptOutputDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := jm_createElement_1__hT__cDocument(l_document, GenericProfileActionScriptOutputData__sget_NAME());
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

