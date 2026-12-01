(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.transition.shake*)

(*jclass ShakeAnimationListener extends Object*)
TYPE
  ShakeAnimationListener* = POINTER TO ShakeAnimationListenerDesc;
  ShakeAnimationListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ShakeAnimationListener__sinit: BOOLEAN;
PROCEDURE ShakeAnimationListener__clinit*();
BEGIN
    IF ShakeAnimationListener__sinit THEN RETURN END;
    ShakeAnimationListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShakeAnimationListener__clinit;
PROCEDURE ShakeAnimationListener__initFields*(this: ShakeAnimationListener);
BEGIN
END ShakeAnimationListener__initFields;
PROCEDURE ShakeAnimationListener__init_0__p*(this: ShakeAnimationListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShakeAnimationListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShakeAnimationListener__init_0__p;
PROCEDURE ShakeAnimationListener__new_0__p*(): Object;
  VAR this: ShakeAnimationListener;
BEGIN
    ShakeAnimationListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShakeAnimationListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShakeAnimationListener__new_0__p;
PROCEDURE (VAR this: ShakeAnimationListenerDesc) m_onSmallShakeEvent_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onSmallShakeEvent_0__p_rV;
PROCEDURE (VAR this: ShakeAnimationListenerDesc) m_onMediumShakeEvent_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onMediumShakeEvent_0__p_rV;
PROCEDURE (VAR this: ShakeAnimationListenerDesc) m_onLargeShakeEvent_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onLargeShakeEvent_0__p_rV;
PROCEDURE (VAR this: ShakeAnimationListenerDesc) m_onShakeEvent_1__pO_rV*(l_shakeEvent: Object), EXTENSIBLE;
BEGIN
END m_onShakeEvent_1__pO_rV;
PROCEDURE (VAR this: ShakeAnimationListenerDesc) m_getType_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getType_0__p_rI;

