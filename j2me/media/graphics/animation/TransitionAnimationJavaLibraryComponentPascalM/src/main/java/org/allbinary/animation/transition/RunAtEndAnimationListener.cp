(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.transition*)

(*jclass RunAtEndAnimationListener extends Object implements AnimationListenerInterface*)
TYPE
  RunAtEndAnimationListener* = POINTER TO RunAtEndAnimationListenerDesc;
  RunAtEndAnimationListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_runnable*: Object;
  END;
VAR
  RunAtEndAnimationListener__sinit: BOOLEAN;
PROCEDURE RunAtEndAnimationListener__clinit*();
BEGIN
    IF RunAtEndAnimationListener__sinit THEN RETURN END;
    RunAtEndAnimationListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RunAtEndAnimationListener__clinit;
PROCEDURE RunAtEndAnimationListener__initFields*(this: RunAtEndAnimationListener);
BEGIN
END RunAtEndAnimationListener__initFields;
PROCEDURE RunAtEndAnimationListener__init_1__pO*(this: RunAtEndAnimationListener; l_runnable: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RunAtEndAnimationListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_runnable := l_runnable;
END RunAtEndAnimationListener__init_1__pO;
PROCEDURE RunAtEndAnimationListener__new_1__pO*(l_runnable: Object): Object;
  VAR this: RunAtEndAnimationListener;
BEGIN
    RunAtEndAnimationListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RunAtEndAnimationListener__init_1__pO(this, l_runnable);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RunAtEndAnimationListener__new_1__pO;
PROCEDURE (VAR this: RunAtEndAnimationListenerDesc) m_onPlatformAnimationStart_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onPlatformAnimationStart_0__p_rV;
PROCEDURE (VAR this: RunAtEndAnimationListenerDesc) m_onPlatformAnimationEnd_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onPlatformAnimationEnd_0__p_rV;
PROCEDURE (VAR this: RunAtEndAnimationListenerDesc) m_onPlatformAnimationRepeat_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onPlatformAnimationRepeat_0__p_rV;

