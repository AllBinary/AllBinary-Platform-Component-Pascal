(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.configuration.user.event*)

(*jclass UserEmailEventListenerFactory extends Object*)
TYPE
  UserEmailEventListenerFactory* = POINTER TO UserEmailEventListenerFactoryDesc;
  UserEmailEventListenerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  UserEmailEventListenerFactory__sinit: BOOLEAN;
PROCEDURE UserEmailEventListenerFactory__clinit*();
BEGIN
    IF UserEmailEventListenerFactory__sinit THEN RETURN END;
    UserEmailEventListenerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventListenerFactory__clinit;
PROCEDURE UserEmailEventListenerFactory__initFields*(this: UserEmailEventListenerFactory);
BEGIN
END UserEmailEventListenerFactory__initFields;
PROCEDURE UserEmailEventListenerFactory__init_0__p*(this: UserEmailEventListenerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserEmailEventListenerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserEmailEventListenerFactory__init_0__p;
PROCEDURE UserEmailEventListenerFactory__new_0__p*(): Object;
  VAR this: UserEmailEventListenerFactory;
BEGIN
    UserEmailEventListenerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserEmailEventListenerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserEmailEventListenerFactory__new_0__p;
PROCEDURE UserEmailEventListenerFactory__s_getInstance_3__pOOO*(l_abeClientInformation: Object; l_userEmailEventConfigurationInterface: Object; l_userInterface: Object): Object;
  VAR
    l_params: JObjArray;
    l_classes: JObjArray;
BEGIN
    UserEmailEventListenerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_params := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_classes := jr_newObjArray(1);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_classes.a[0] := jr_classNamed(jr_str("UserInterface"));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_params.a[0] := l_userInterface;
        RETURN jcast_UserEmailEventListenerInterface(jm_getInstance_4__hOTAOAO__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, jm_getEventListenerClassPath_0__h__cUserEmailEventConfigurationInterface(l_userEmailEventConfigurationInterface), l_classes, l_params));
    RETURN NIL;
END UserEmailEventListenerFactory__s_getInstance_3__pOOO;

