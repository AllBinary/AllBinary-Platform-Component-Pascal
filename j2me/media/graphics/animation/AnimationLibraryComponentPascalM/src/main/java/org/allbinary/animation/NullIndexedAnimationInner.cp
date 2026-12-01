(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullIndexedAnimationInner extends NullIndexedAnimation*)
TYPE
  NullIndexedAnimationInner* = POINTER TO NullIndexedAnimationInnerDesc;
  NullIndexedAnimationInnerDesc* = EXTENSIBLE RECORD (NullIndexedAnimationDesc)
  END;
VAR
  NullIndexedAnimationInner__sinit: BOOLEAN;
PROCEDURE NullIndexedAnimationInner__clinit*();
BEGIN
    IF NullIndexedAnimationInner__sinit THEN RETURN END;
    NullIndexedAnimationInner__sinit := TRUE;
    NullIndexedAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimationInner__clinit;
PROCEDURE NullIndexedAnimationInner__initFields*(this: NullIndexedAnimationInner);
BEGIN
END NullIndexedAnimationInner__initFields;
PROCEDURE NullIndexedAnimationInner__init_0__p*(this: NullIndexedAnimationInner);
BEGIN
        NullIndexedAnimation__init_1__hO(this, IndexedAnimationBehavior__new_2__hII(1, 250));
        IF jr_exc # NIL THEN RETURN END;
        NullIndexedAnimationInner__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullIndexedAnimationInner__init_0__p;
PROCEDURE NullIndexedAnimationInner__new_0__p*(): Object;
  VAR this: NullIndexedAnimationInner;
BEGIN
    NullIndexedAnimationInner__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullIndexedAnimationInner__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullIndexedAnimationInner__new_0__p;
PROCEDURE (VAR this: NullIndexedAnimationInnerDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintXY_3__pOII_rV;

