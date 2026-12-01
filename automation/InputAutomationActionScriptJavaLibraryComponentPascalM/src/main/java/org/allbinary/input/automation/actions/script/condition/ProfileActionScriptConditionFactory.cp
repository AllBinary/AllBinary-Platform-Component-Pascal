(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass ProfileActionScriptConditionFactory extends Object*)
TYPE
  ProfileActionScriptConditionFactory* = POINTER TO ProfileActionScriptConditionFactoryDesc;
  ProfileActionScriptConditionFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProfileActionScriptConditionFactory__sinit: BOOLEAN;
PROCEDURE ProfileActionScriptConditionFactory__clinit*();
BEGIN
    IF ProfileActionScriptConditionFactory__sinit THEN RETURN END;
    ProfileActionScriptConditionFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptConditionFactory__clinit;
PROCEDURE ProfileActionScriptConditionFactory__initFields*(this: ProfileActionScriptConditionFactory);
BEGIN
END ProfileActionScriptConditionFactory__initFields;
PROCEDURE ProfileActionScriptConditionFactory__init_0__p*(this: ProfileActionScriptConditionFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProfileActionScriptConditionFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProfileActionScriptConditionFactory__init_0__p;
PROCEDURE ProfileActionScriptConditionFactory__new_0__p*(): Object;
  VAR this: ProfileActionScriptConditionFactory;
BEGIN
    ProfileActionScriptConditionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProfileActionScriptConditionFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProfileActionScriptConditionFactory__new_0__p;
PROCEDURE ProfileActionScriptConditionFactory__s_getInstance_1__pO*(l_node: Object): Object;
  VAR
    l_profileActionScriptConditionInterface: Object;
BEGIN
    ProfileActionScriptConditionFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_profileActionScriptConditionInterface := NIL;
        IF (DomSearchHelper__s_getNodeNoThrow_2__hTU(ColorAtActionScriptConditionData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node)) # NIL) THEN
            l_profileActionScriptConditionInterface := ColorAtActionScriptCondition__new_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (DomSearchHelper__s_getNodeNoThrow_2__hTU(TimeIntervalActionScriptConditionData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node)) # NIL) THEN
            l_profileActionScriptConditionInterface := TimeIntervalActionScriptCondition__new_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
        ELSIF (DomSearchHelper__s_getNodeNoThrow_2__hTU(AlwaysActionScriptConditionData__sget_NAME(), jm_getChildNodes_0__h__cNode(l_node)) # NIL) THEN
            l_profileActionScriptConditionInterface := AlwaysActionScriptCondition__new_1__hO(l_node);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_profileActionScriptConditionInterface;
    RETURN NIL;
END ProfileActionScriptConditionFactory__s_getInstance_1__pO;

