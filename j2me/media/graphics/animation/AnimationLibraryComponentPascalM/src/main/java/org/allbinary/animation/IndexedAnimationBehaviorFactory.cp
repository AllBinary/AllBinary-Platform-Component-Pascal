(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass IndexedAnimationBehaviorFactory extends AnimationBehaviorFactory*)
TYPE
  IndexedAnimationBehaviorFactory* = POINTER TO IndexedAnimationBehaviorFactoryDesc;
  IndexedAnimationBehaviorFactoryDesc* = EXTENSIBLE RECORD (AnimationBehaviorFactoryDesc)
    f_frameDelayTime*: LONGINT;
    f_loopTotal*: INTEGER;
  END;
VAR
  IndexedAnimationBehaviorFactory__sinit: BOOLEAN;
PROCEDURE IndexedAnimationBehaviorFactory__clinit*();
BEGIN
    IF IndexedAnimationBehaviorFactory__sinit THEN RETURN END;
    IndexedAnimationBehaviorFactory__sinit := TRUE;
    AnimationBehaviorFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END IndexedAnimationBehaviorFactory__clinit;
PROCEDURE IndexedAnimationBehaviorFactory__initFields*(this: IndexedAnimationBehaviorFactory);
BEGIN
END IndexedAnimationBehaviorFactory__initFields;
PROCEDURE IndexedAnimationBehaviorFactory__init_2__pIJ*(this: IndexedAnimationBehaviorFactory; l_loopTotal: INTEGER; l_frameDelayTime: LONGINT);
BEGIN
    AnimationBehaviorFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    IndexedAnimationBehaviorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_loopTotal := l_loopTotal;
        this.f_frameDelayTime := l_frameDelayTime;
END IndexedAnimationBehaviorFactory__init_2__pIJ;
PROCEDURE IndexedAnimationBehaviorFactory__new_2__pIJ*(l_loopTotal: INTEGER; l_frameDelayTime: LONGINT): Object;
  VAR this: IndexedAnimationBehaviorFactory;
BEGIN
    IndexedAnimationBehaviorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    IndexedAnimationBehaviorFactory__init_2__pIJ(this, l_loopTotal, l_frameDelayTime);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END IndexedAnimationBehaviorFactory__new_2__pIJ;
PROCEDURE (VAR this: IndexedAnimationBehaviorFactoryDesc) m_getOrCreateInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN IndexedAnimationBehavior__new_2__hIJ(this.f_loopTotal, this.f_frameDelayTime);
    RETURN NIL;
END m_getOrCreateInstance_0__p_rO;

