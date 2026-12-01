(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass ARectangleFilledAnimation extends RectangleFilledAnimation*)
TYPE
  ARectangleFilledAnimation* = POINTER TO ARectangleFilledAnimationDesc;
  ARectangleFilledAnimationDesc* = EXTENSIBLE RECORD (RectangleFilledAnimationDesc)
    f_x*: INTEGER;
    f_y*: INTEGER;
  END;
VAR
  ARectangleFilledAnimation__sinit: BOOLEAN;
PROCEDURE ARectangleFilledAnimation__clinit*();
BEGIN
    IF ARectangleFilledAnimation__sinit THEN RETURN END;
    ARectangleFilledAnimation__sinit := TRUE;
    RectangleFilledAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ARectangleFilledAnimation__clinit;
PROCEDURE ARectangleFilledAnimation__initFields*(this: ARectangleFilledAnimation);
BEGIN
END ARectangleFilledAnimation__initFields;
PROCEDURE ARectangleFilledAnimation__init_0__p*(this: ARectangleFilledAnimation);
BEGIN
        RectangleFilledAnimation__init_3__hIIO(this, 0, 0, jgetf_BLACK__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
        ARectangleFilledAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ARectangleFilledAnimation__init_0__p;
PROCEDURE ARectangleFilledAnimation__new_0__p*(): Object;
  VAR this: ARectangleFilledAnimation;
BEGIN
    ARectangleFilledAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ARectangleFilledAnimation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ARectangleFilledAnimation__new_0__p;
PROCEDURE (VAR this: ARectangleFilledAnimationDesc) m_nextFrame_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_nextFrame_0__p_rV;
PROCEDURE (VAR this: ARectangleFilledAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_unusedX: INTEGER; l_unusedY: INTEGER), EXTENSIBLE;
BEGIN
        ARectangleFilledAnimation__super_paintXY_3__hOII(this.jself, l_graphics, this.f_x, this.f_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

