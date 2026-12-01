(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.actions.script.condition.processors.output*)

(*jclass ProfileActionScriptOutputFactory extends Object*)
TYPE
  ProfileActionScriptOutputFactory* = POINTER TO ProfileActionScriptOutputFactoryDesc;
  ProfileActionScriptOutputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProfileActionScriptOutputFactory__sinit: BOOLEAN;
PROCEDURE ProfileActionScriptOutputFactory__clinit*();
BEGIN
    IF ProfileActionScriptOutputFactory__sinit THEN RETURN END;
    ProfileActionScriptOutputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptOutputFactory__clinit;
PROCEDURE ProfileActionScriptOutputFactory__initFields*(this: ProfileActionScriptOutputFactory);
BEGIN
END ProfileActionScriptOutputFactory__initFields;
PROCEDURE ProfileActionScriptOutputFactory__init_0__p*(this: ProfileActionScriptOutputFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptOutputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptOutputFactory__init_0__p;
PROCEDURE ProfileActionScriptOutputFactory__new_0__p*(): Object;
  VAR this: ProfileActionScriptOutputFactory;
BEGIN
    ProfileActionScriptOutputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProfileActionScriptOutputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProfileActionScriptOutputFactory__new_0__p;
PROCEDURE ProfileActionScriptOutputFactory__s_getInstance_1__pO*(l_node: Object): Object;
  VAR
    l_profileActionScriptOutputInterface: Object;
BEGIN
    ProfileActionScriptOutputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_profileActionScriptOutputInterface := NIL;
        IF (DomSearchHelper__s_getNodeNoThrow_2__hTU(ImageActionScriptOutputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node)) # NIL) THEN
            l_profileActionScriptOutputInterface := ImageActionScriptOutput__new_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("No Such ActionScript Output")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_profileActionScriptOutputInterface;
    RETURN NIL;
END ProfileActionScriptOutputFactory__s_getInstance_1__pO;

