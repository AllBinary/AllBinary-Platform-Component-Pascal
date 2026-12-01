(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass IndexedAnimationBehavior extends AnimationBehavior*)
TYPE
  IndexedAnimationBehavior* = POINTER TO IndexedAnimationBehaviorDesc;
  IndexedAnimationBehaviorDesc* = EXTENSIBLE RECORD (AnimationBehaviorDesc)
    f_frameDelayTime*: LONGINT;
    f_loopTotal*: INTEGER;
    f_elapsedTime*: LONGINT;
    f_loopIndex*: INTEGER;
  END;
VAR
  IndexedAnimationBehavior__sinit: BOOLEAN;
PROCEDURE IndexedAnimationBehavior__clinit*();
BEGIN
    IF IndexedAnimationBehavior__sinit THEN RETURN END;
    IndexedAnimationBehavior__sinit := TRUE;
    AnimationBehavior__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IndexedAnimationBehavior__clinit;
PROCEDURE IndexedAnimationBehavior__initFields*(this: IndexedAnimationBehavior);
BEGIN
END IndexedAnimationBehavior__initFields;
PROCEDURE IndexedAnimationBehavior__init_2__pIJ*(this: IndexedAnimationBehavior; l_loopTotal: INTEGER; l_frameDelayTime: LONGINT);
BEGIN
    AnimationBehavior__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IndexedAnimationBehavior__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_loopTotal := l_loopTotal;
        this.f_frameDelayTime := l_frameDelayTime;
END IndexedAnimationBehavior__init_2__pIJ;
PROCEDURE IndexedAnimationBehavior__new_2__pIJ*(l_loopTotal: INTEGER; l_frameDelayTime: LONGINT): Object;
  VAR this: IndexedAnimationBehavior;
BEGIN
    IndexedAnimationBehavior__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IndexedAnimationBehavior__init_2__pIJ(this, l_loopTotal, l_frameDelayTime);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IndexedAnimationBehavior__new_2__pIJ;
PROCEDURE (VAR this: IndexedAnimationBehaviorDesc) m_reset_0__p_rV*(), EXTENSIBLE;
BEGIN
        this.f_loopIndex := 0;
END m_reset_0__p_rV;

