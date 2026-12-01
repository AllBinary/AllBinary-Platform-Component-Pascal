(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass TimedVectorAnimationFactory extends Object implements VectorAnimationFactoryInterface*)
TYPE
  TimedVectorAnimationFactory* = POINTER TO TimedVectorAnimationFactoryDesc;
  TimedVectorAnimationFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TimedVectorAnimationFactory__sinit: BOOLEAN;
PROCEDURE TimedVectorAnimationFactory__clinit*();
BEGIN
    IF TimedVectorAnimationFactory__sinit THEN RETURN END;
    TimedVectorAnimationFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimedVectorAnimationFactory__clinit;
PROCEDURE TimedVectorAnimationFactory__initFields*(this: TimedVectorAnimationFactory);
BEGIN
END TimedVectorAnimationFactory__initFields;
PROCEDURE TimedVectorAnimationFactory__init_0__p*(this: TimedVectorAnimationFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TimedVectorAnimationFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TimedVectorAnimationFactory__init_0__p;
PROCEDURE TimedVectorAnimationFactory__new_0__p*(): Object;
  VAR this: TimedVectorAnimationFactory;
BEGIN
    TimedVectorAnimationFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimedVectorAnimationFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimedVectorAnimationFactory__new_0__p;
PROCEDURE (VAR this: TimedVectorAnimationFactoryDesc) m_getInstance_2__pAI3O_rO*(l_points: JObjArray; l_basicColor: Object): Object, EXTENSIBLE;
BEGIN
        RETURN TimedVectorAnimation__new_3__hAI3OO(l_points, l_basicColor, AnimationBehavior__s_getInstance_0__h());
    RETURN NIL;
END m_getInstance_2__pAI3O_rO;

