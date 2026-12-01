(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass AdjustedVectorAnimation extends VectorAnimation*)
TYPE
  AdjustedVectorAnimation* = POINTER TO AdjustedVectorAnimationDesc;
  AdjustedVectorAnimationDesc* = EXTENSIBLE RECORD (VectorAnimationDesc)
    f_dx*: INTEGER;
    f_dy*: INTEGER;
  END;
VAR
  AdjustedVectorAnimation__sinit: BOOLEAN;
PROCEDURE AdjustedVectorAnimation__clinit*();
BEGIN
    IF AdjustedVectorAnimation__sinit THEN RETURN END;
    AdjustedVectorAnimation__sinit := TRUE;
    VectorAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdjustedVectorAnimation__clinit;
PROCEDURE AdjustedVectorAnimation__initFields*(this: AdjustedVectorAnimation);
BEGIN
END AdjustedVectorAnimation__initFields;
PROCEDURE AdjustedVectorAnimation__init_5__pAI3OIIO*(this: AdjustedVectorAnimation; l_currentPoints: JObjArray; l_basicColor: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object);
BEGIN
        VectorAnimation__init_3__hAI3OO(this, l_currentPoints, l_basicColor, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        AdjustedVectorAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_dx := l_dx;
        this.f_dy := l_dy;
END AdjustedVectorAnimation__init_5__pAI3OIIO;
PROCEDURE AdjustedVectorAnimation__new_5__pAI3OIIO*(l_currentPoints: JObjArray; l_basicColor: Object; l_dx: INTEGER; l_dy: INTEGER; l_animationBehavior: Object): Object;
  VAR this: AdjustedVectorAnimation;
BEGIN
    AdjustedVectorAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdjustedVectorAnimation__init_5__pAI3OIIO(this, l_currentPoints, l_basicColor, l_dx, l_dy, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdjustedVectorAnimation__new_5__pAI3OIIO;
PROCEDURE (VAR this: AdjustedVectorAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        AdjustedVectorAnimation__super_paintXY_3__hOII(this.jself, l_graphics, (l_x + this.f_dx), (l_y + this.f_dy));
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

