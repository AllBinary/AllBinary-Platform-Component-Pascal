(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass VectorAnimationFactory extends Object implements VectorAnimationFactoryInterface*)
TYPE
  VectorAnimationFactory* = POINTER TO VectorAnimationFactoryDesc;
  VectorAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  VectorAnimationFactory__sinit: BOOLEAN;
PROCEDURE VectorAnimationFactory__clinit*();
BEGIN
    IF VectorAnimationFactory__sinit THEN RETURN END;
    VectorAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimationFactory__clinit;
PROCEDURE VectorAnimationFactory__initFields*(this: VectorAnimationFactory);
BEGIN
END VectorAnimationFactory__initFields;
PROCEDURE VectorAnimationFactory__init_0__p*(this: VectorAnimationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VectorAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VectorAnimationFactory__init_0__p;
PROCEDURE VectorAnimationFactory__new_0__p*(): Object;
  VAR this: VectorAnimationFactory;
BEGIN
    VectorAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VectorAnimationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VectorAnimationFactory__new_0__p;
PROCEDURE (VAR this: VectorAnimationFactoryDesc) m_getInstance_2__pAI3O_rO*(l_points: JObjArray; l_basicColor: Object): Object, EXTENSIBLE;
BEGIN
        RETURN VectorAnimation__new_3__hAI3OO(l_points, l_basicColor, AnimationBehavior__s_getInstance_0__h());
    RETURN NIL;
END m_getInstance_2__pAI3O_rO;

