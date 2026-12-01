(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass DiveAndDirectionalTrackingAICompositeVisitorFactory extends Object*)
TYPE
  DiveAndDirectionalTrackingAICompositeVisitorFactory* = POINTER TO DiveAndDirectionalTrackingAICompositeVisitorFactoryDesc;
  DiveAndDirectionalTrackingAICompositeVisitorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DiveAndDirectionalTrackingAICompositeVisitorFactory__sinit: BOOLEAN;
PROCEDURE DiveAndDirectionalTrackingAICompositeVisitorFactory__clinit*();
BEGIN
    IF DiveAndDirectionalTrackingAICompositeVisitorFactory__sinit THEN RETURN END;
    DiveAndDirectionalTrackingAICompositeVisitorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DiveAndDirectionalTrackingAICompositeVisitorFactory__clinit;
PROCEDURE DiveAndDirectionalTrackingAICompositeVisitorFactory__initFields*(this: DiveAndDirectionalTrackingAICompositeVisitorFactory);
BEGIN
END DiveAndDirectionalTrackingAICompositeVisitorFactory__initFields;
PROCEDURE DiveAndDirectionalTrackingAICompositeVisitorFactory__init_0__p*(this: DiveAndDirectionalTrackingAICompositeVisitorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DiveAndDirectionalTrackingAICompositeVisitorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DiveAndDirectionalTrackingAICompositeVisitorFactory__init_0__p;
PROCEDURE DiveAndDirectionalTrackingAICompositeVisitorFactory__new_0__p*(): Object;
  VAR this: DiveAndDirectionalTrackingAICompositeVisitorFactory;
BEGIN
    DiveAndDirectionalTrackingAICompositeVisitorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DiveAndDirectionalTrackingAICompositeVisitorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DiveAndDirectionalTrackingAICompositeVisitorFactory__new_0__p;
PROCEDURE (VAR this: DiveAndDirectionalTrackingAICompositeVisitorFactoryDesc) m_getInstance_1__pO_rO*(l_diveBombAI: Object): Object, EXTENSIBLE;
BEGIN
        RETURN Visitor__s_getInstance_0__h();
    RETURN NIL;
END m_getInstance_1__pO_rO;

