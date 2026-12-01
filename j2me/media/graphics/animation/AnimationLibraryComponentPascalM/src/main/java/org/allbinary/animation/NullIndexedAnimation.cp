(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullIndexedAnimation extends IndexedAnimation*)
TYPE
  NullIndexedAnimation* = POINTER TO NullIndexedAnimationDesc;
  NullIndexedAnimationDesc* = EXTENSIBLE RECORD (IndexedAnimationDesc)
  END;
VAR
  NullIndexedAnimation__sinit: BOOLEAN;
PROCEDURE NullIndexedAnimation__clinit*();
BEGIN
    IF NullIndexedAnimation__sinit THEN RETURN END;
    NullIndexedAnimation__sinit := TRUE;
    IndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimation__clinit;
PROCEDURE NullIndexedAnimation__initFields*(this: NullIndexedAnimation);
BEGIN
END NullIndexedAnimation__initFields;
PROCEDURE NullIndexedAnimation__init_1__pO*(this: NullIndexedAnimation; l_animationBehavior: Object);
BEGIN
        IndexedAnimation__init_1__hO(this, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        NullIndexedAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimation__init_1__pO;
PROCEDURE NullIndexedAnimation__new_1__pO*(l_animationBehavior: Object): Object;
  VAR this: NullIndexedAnimation;
BEGIN
    NullIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullIndexedAnimation__init_1__pO(this, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullIndexedAnimation__new_1__pO;
PROCEDURE (VAR this: NullIndexedAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getAnimationSize_0__p_rI;

