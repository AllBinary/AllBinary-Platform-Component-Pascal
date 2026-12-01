(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.vector*)

(*jclass LineAnimationFactory extends Object implements AnimationInterfaceFactoryInterface*)
TYPE
  LineAnimationFactory* = POINTER TO LineAnimationFactoryDesc;
  LineAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_basicColor*: Object;
  END;
VAR
  LineAnimationFactory__sinit: BOOLEAN;
PROCEDURE LineAnimationFactory__clinit*();
BEGIN
    IF LineAnimationFactory__sinit THEN RETURN END;
    LineAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END LineAnimationFactory__clinit;
PROCEDURE LineAnimationFactory__initFields*(this: LineAnimationFactory);
BEGIN
END LineAnimationFactory__initFields;
PROCEDURE LineAnimationFactory__init_1__pO*(this: LineAnimationFactory; l_basicColor: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LineAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_basicColor := l_basicColor;
END LineAnimationFactory__init_1__pO;
PROCEDURE LineAnimationFactory__new_1__pO*(l_basicColor: Object): Object;
  VAR this: LineAnimationFactory;
BEGIN
    LineAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LineAnimationFactory__init_1__pO(this, l_basicColor);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LineAnimationFactory__new_1__pO;
PROCEDURE (VAR this: LineAnimationFactoryDesc) m_getInstance_1__pI_rO*(l_instanceId: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN LineAnimation__new_1__hO(this.f_basicColor);
    RETURN NIL;
END m_getInstance_1__pI_rO;
PROCEDURE (VAR this: LineAnimationFactoryDesc) m_setInitialScale_1__pO_rV*(l_scaleProperties: Object), EXTENSIBLE;
BEGIN
END m_setInitialScale_1__pO_rV;

