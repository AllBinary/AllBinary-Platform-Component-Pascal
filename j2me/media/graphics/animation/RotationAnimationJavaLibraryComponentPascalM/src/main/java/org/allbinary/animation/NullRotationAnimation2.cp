(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullRotationAnimation2 extends NullRotationAnimation*)
TYPE
  NullRotationAnimation2* = POINTER TO NullRotationAnimation2Desc;
  NullRotationAnimation2Desc* = EXTENSIBLE RECORD (NullRotationAnimationDesc)
  END;
VAR
  NullRotationAnimation2__sinit: BOOLEAN;
PROCEDURE NullRotationAnimation2__clinit*();
BEGIN
    IF NullRotationAnimation2__sinit THEN RETURN END;
    NullRotationAnimation2__sinit := TRUE;
    NullRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimation2__clinit;
PROCEDURE NullRotationAnimation2__initFields*(this: NullRotationAnimation2);
BEGIN
END NullRotationAnimation2__initFields;
PROCEDURE NullRotationAnimation2__init_0__p*(this: NullRotationAnimation2);
BEGIN
        NullRotationAnimation__init_3__hOOO(this, AngleInfo__s_getInstance_1__hI(jgetf_QUARTER_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h())), CircularIndexUtil__s_createInstance_1__hI(4), IndexedAnimationBehavior__new_2__hII(1, 250));
        IF jr_exc # NIL THEN RETURN END;
        NullRotationAnimation2__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimation2__init_0__p;
PROCEDURE NullRotationAnimation2__new_0__p*(): Object;
  VAR this: NullRotationAnimation2;
BEGIN
    NullRotationAnimation2__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRotationAnimation2__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRotationAnimation2__new_0__p;
PROCEDURE (VAR this: NullRotationAnimation2Desc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
END m_paintXY_3__pOII_rV;

