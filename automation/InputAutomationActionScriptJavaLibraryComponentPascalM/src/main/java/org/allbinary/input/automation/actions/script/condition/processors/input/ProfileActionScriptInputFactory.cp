(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition.processors.input*)

(*jclass ProfileActionScriptInputFactory extends Object*)
TYPE
  ProfileActionScriptInputFactory* = POINTER TO ProfileActionScriptInputFactoryDesc;
  ProfileActionScriptInputFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProfileActionScriptInputFactory__sinit: BOOLEAN;
PROCEDURE ProfileActionScriptInputFactory__clinit*();
BEGIN
    IF ProfileActionScriptInputFactory__sinit THEN RETURN END;
    ProfileActionScriptInputFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptInputFactory__clinit;
PROCEDURE ProfileActionScriptInputFactory__initFields*(this: ProfileActionScriptInputFactory);
BEGIN
END ProfileActionScriptInputFactory__initFields;
PROCEDURE ProfileActionScriptInputFactory__init_0__p*(this: ProfileActionScriptInputFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptInputFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptInputFactory__init_0__p;
PROCEDURE ProfileActionScriptInputFactory__new_0__p*(): Object;
  VAR this: ProfileActionScriptInputFactory;
BEGIN
    ProfileActionScriptInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProfileActionScriptInputFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProfileActionScriptInputFactory__new_0__p;
PROCEDURE ProfileActionScriptInputFactory__s_getInstance_1__pO*(l_node: Object): Object;
  VAR
    l_profileActionScriptInputInterface: Object;
BEGIN
    ProfileActionScriptInputFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_profileActionScriptInputInterface := NIL;
        IF (DomSearchHelper__s_getNodeNoThrow_2__hTU(KeyboardActionScriptInputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node)) # NIL) THEN
            l_profileActionScriptInputInterface := KeyboardActionScriptInput__new_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (DomSearchHelper__s_getNodeNoThrow_2__hTU(MouseActionScriptInputData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node)) # NIL) THEN
            l_profileActionScriptInputInterface := MouseActionScriptInput__new_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSE
            jr_throw(Exception__new_1__hT(jr_str("No Such ActionScript Input")));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_profileActionScriptInputInterface;
    RETURN NIL;
END ProfileActionScriptInputFactory__s_getInstance_1__pO;

