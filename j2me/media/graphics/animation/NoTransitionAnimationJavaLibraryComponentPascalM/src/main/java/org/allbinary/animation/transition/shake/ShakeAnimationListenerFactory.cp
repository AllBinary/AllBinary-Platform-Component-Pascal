(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.transition.shake*)

(*jclass ShakeAnimationListenerFactory extends Object*)
TYPE
  ShakeAnimationListenerFactory* = POINTER TO ShakeAnimationListenerFactoryDesc;
  ShakeAnimationListenerFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShakeAnimationListenerFactory__sinit: BOOLEAN;
PROCEDURE ShakeAnimationListenerFactory__clinit*();
BEGIN
    IF ShakeAnimationListenerFactory__sinit THEN RETURN END;
    ShakeAnimationListenerFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShakeAnimationListenerFactory__clinit;
PROCEDURE ShakeAnimationListenerFactory__initFields*(this: ShakeAnimationListenerFactory);
BEGIN
END ShakeAnimationListenerFactory__initFields;
PROCEDURE ShakeAnimationListenerFactory__init_0__p*(this: ShakeAnimationListenerFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShakeAnimationListenerFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShakeAnimationListenerFactory__init_0__p;
PROCEDURE ShakeAnimationListenerFactory__new_0__p*(): Object;
  VAR this: ShakeAnimationListenerFactory;
BEGIN
    ShakeAnimationListenerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShakeAnimationListenerFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShakeAnimationListenerFactory__new_0__p;
PROCEDURE ShakeAnimationListenerFactory__s_getInstance_0__p*(): Object;
BEGIN
    ShakeAnimationListenerFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NoShakeAnimationListener__new_0__h();
    RETURN NIL;
END ShakeAnimationListenerFactory__s_getInstance_0__p;

