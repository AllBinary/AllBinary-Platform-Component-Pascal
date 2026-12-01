(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass ColorLessVectorAnimation extends VectorAnimation*)
TYPE
  ColorLessVectorAnimation* = POINTER TO ColorLessVectorAnimationDesc;
  ColorLessVectorAnimationDesc* = EXTENSIBLE RECORD (VectorAnimationDesc)
  END;
VAR
  ColorLessVectorAnimation__sinit: BOOLEAN;
PROCEDURE ColorLessVectorAnimation__clinit*();
BEGIN
    IF ColorLessVectorAnimation__sinit THEN RETURN END;
    ColorLessVectorAnimation__sinit := TRUE;
    VectorAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ColorLessVectorAnimation__clinit;
PROCEDURE ColorLessVectorAnimation__initFields*(this: ColorLessVectorAnimation);
BEGIN
END ColorLessVectorAnimation__initFields;
PROCEDURE ColorLessVectorAnimation__init_2__pAI3O*(this: ColorLessVectorAnimation; l_currentPoints: JObjArray; l_animationBehavior: Object);
BEGIN
        VectorAnimation__init_3__hAI3OO(this, l_currentPoints, jgetf_WHITE__cBasicColorFactory(BasicColorFactory__s_getInstance_0__h()), l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        ColorLessVectorAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END ColorLessVectorAnimation__init_2__pAI3O;
PROCEDURE ColorLessVectorAnimation__new_2__pAI3O*(l_currentPoints: JObjArray; l_animationBehavior: Object): Object;
  VAR this: ColorLessVectorAnimation;
BEGIN
    ColorLessVectorAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorLessVectorAnimation__init_2__pAI3O(this, l_currentPoints, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorLessVectorAnimation__new_2__pAI3O;
PROCEDURE (VAR this: ColorLessVectorAnimationDesc) m_paintXY_3__pOII_rV*(l_graphics: Object; l_x: INTEGER; l_y: INTEGER), EXTENSIBLE;
BEGIN
        ColorLessVectorAnimation__u_paintVectors_3__hOII(this.jself, l_graphics, l_x, l_y);
        IF jr_exc # NIL THEN RETURN END;
END m_paintXY_3__pOII_rV;

