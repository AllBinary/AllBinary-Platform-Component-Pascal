(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass NullRotationAnimation extends RotationAnimation*)
TYPE
  NullRotationAnimation* = POINTER TO NullRotationAnimationDesc;
  NullRotationAnimationDesc* = EXTENSIBLE RECORD (RotationAnimationDesc)
  END;
VAR
  NullRotationAnimation__sinit: BOOLEAN;
PROCEDURE NullRotationAnimation__clinit*();
BEGIN
    IF NullRotationAnimation__sinit THEN RETURN END;
    NullRotationAnimation__sinit := TRUE;
    RotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimation__clinit;
PROCEDURE NullRotationAnimation__initFields*(this: NullRotationAnimation);
BEGIN
END NullRotationAnimation__initFields;
PROCEDURE NullRotationAnimation__s_createTotalAngle_3__pOIO*(l_angleInfo: Object; l_totalAngle: INTEGER; l_animationBehavior: Object): Object;
BEGIN
    NullRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullRotationAnimation__new_3__hOOO(l_angleInfo, CircularIndexUtil__s_createInstance_1__hI(jr_idiv(l_totalAngle, jm_getAngleIncrement_0__h__cAngleIncrementInfo(jm_getAngleIncrementInfo_0__h__cAngleInfo(l_angleInfo)))), l_animationBehavior);
    RETURN NIL;
END NullRotationAnimation__s_createTotalAngle_3__pOIO;
PROCEDURE NullRotationAnimation__s_createQuarter_1__pO*(l_animationBehavior: Object): Object;
BEGIN
    NullRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullRotationAnimation__new_3__hOOO(AngleInfo__s_getInstance_1__hI(jgetf_QUARTER_TOTAL_ANGLE__cAngleFactory(AngleFactory__s_getInstance_0__h())), CircularIndexUtil__s_createInstance_1__hI(4), l_animationBehavior);
    RETURN NIL;
END NullRotationAnimation__s_createQuarter_1__pO;
PROCEDURE NullRotationAnimation__init_3__pOOO*(this: NullRotationAnimation; l_angleInfo: Object; l_circularIndexUtil: Object; l_animationBehavior: Object);
BEGIN
        RotationAnimation__init_3__hOOO(this, l_angleInfo, l_circularIndexUtil, l_animationBehavior);
        IF jr_exc # NIL THEN RETURN END;
        NullRotationAnimation__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NullRotationAnimation__init_3__pOOO;
PROCEDURE NullRotationAnimation__new_3__pOOO*(l_angleInfo: Object; l_circularIndexUtil: Object; l_animationBehavior: Object): Object;
  VAR this: NullRotationAnimation;
BEGIN
    NullRotationAnimation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullRotationAnimation__init_3__pOOO(this, l_angleInfo, l_circularIndexUtil, l_animationBehavior);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullRotationAnimation__new_3__pOOO;
PROCEDURE (VAR this: NullRotationAnimationDesc) m_getAnimationSize_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 0;
    RETURN 0;
END m_getAnimationSize_0__p_rI;

