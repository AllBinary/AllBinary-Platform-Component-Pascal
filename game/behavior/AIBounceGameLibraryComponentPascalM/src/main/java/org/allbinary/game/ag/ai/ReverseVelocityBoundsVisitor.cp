(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass ReverseVelocityBoundsVisitor extends Object implements BoundsVisitorInterface*)
TYPE
  ReverseVelocityBoundsVisitor* = POINTER TO ReverseVelocityBoundsVisitorDesc;
  ReverseVelocityBoundsVisitorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_velocityInterface*: Object;
    f_layerInterface*: Object;
  END;
VAR
  ReverseVelocityBoundsVisitor__sinit: BOOLEAN;
PROCEDURE ReverseVelocityBoundsVisitor__clinit*();
BEGIN
    IF ReverseVelocityBoundsVisitor__sinit THEN RETURN END;
    ReverseVelocityBoundsVisitor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ReverseVelocityBoundsVisitor__clinit;
PROCEDURE ReverseVelocityBoundsVisitor__initFields*(this: ReverseVelocityBoundsVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ReverseVelocityBoundsVisitor__initFields;
PROCEDURE ReverseVelocityBoundsVisitor__init_1__pO*(this: ReverseVelocityBoundsVisitor; l_layerInterface: Object);
  VAR
    l_velocityInterfaceCompositeInterface: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ReverseVelocityBoundsVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_layerInterface := l_layerInterface;
        l_velocityInterfaceCompositeInterface := jcast_VelocityInterfaceCompositeInterface(l_layerInterface);
        IF jr_exc # NIL THEN RETURN END;
        this.f_velocityInterface := jcast_VelocityInterface(jm_getVelocityProperties_0__h__cVelocityInterfaceCompositeInterface(l_velocityInterfaceCompositeInterface));
        IF jr_exc # NIL THEN RETURN END;
END ReverseVelocityBoundsVisitor__init_1__pO;
PROCEDURE ReverseVelocityBoundsVisitor__new_1__pO*(l_layerInterface: Object): Object;
  VAR this: ReverseVelocityBoundsVisitor;
BEGIN
    ReverseVelocityBoundsVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ReverseVelocityBoundsVisitor__init_1__pO(this, l_layerInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ReverseVelocityBoundsVisitor__new_1__pO;
PROCEDURE (VAR this: ReverseVelocityBoundsVisitorDesc) m_getX_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getXP_0__h__cLayerInterface(this.f_layerInterface);
    RETURN 0;
END m_getX_0__p_rI;
PROCEDURE (VAR this: ReverseVelocityBoundsVisitorDesc) m_getY_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_getYP_0__h__cLayerInterface(this.f_layerInterface);
    RETURN 0;
END m_getY_0__p_rI;
PROCEDURE (VAR this: ReverseVelocityBoundsVisitorDesc) m_minX_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h(jm_getVelocityXBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface)) < 0) THEN
            jm_multiplyint_1__hI(jm_getVelocityXBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface), (-1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_minX_0__p_rV;
PROCEDURE (VAR this: ReverseVelocityBoundsVisitorDesc) m_maxX_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h(jm_getVelocityXBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface)) > 0) THEN
            jm_multiplyint_1__hI(jm_getVelocityXBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface), (-1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_maxX_0__p_rV;
PROCEDURE (VAR this: ReverseVelocityBoundsVisitorDesc) m_minY_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h(jm_getVelocityYBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface)) < 0) THEN
            jm_multiplyint_1__hI(jm_getVelocityYBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface), (-1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_minY_0__p_rV;
PROCEDURE (VAR this: ReverseVelocityBoundsVisitorDesc) m_maxY_0__p_rV*(), EXTENSIBLE;
BEGIN
        IF (jm_getUnscaled_0__h(jm_getVelocityYBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface)) > 0) THEN
            jm_multiplyint_1__hI(jm_getVelocityYBasicDecimalP_0__h__cVelocityInterface(this.f_velocityInterface), (-1));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_maxY_0__p_rV;

