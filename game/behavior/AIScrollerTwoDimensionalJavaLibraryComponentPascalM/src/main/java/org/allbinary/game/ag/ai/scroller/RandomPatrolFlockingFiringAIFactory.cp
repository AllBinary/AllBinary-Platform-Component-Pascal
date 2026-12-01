(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass RandomPatrolFlockingFiringAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  RandomPatrolFlockingFiringAIFactory* = POINTER TO RandomPatrolFlockingFiringAIFactoryDesc;
  RandomPatrolFlockingFiringAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RandomPatrolFlockingFiringAIFactory__sinit: BOOLEAN;
PROCEDURE RandomPatrolFlockingFiringAIFactory__clinit*();
BEGIN
    IF RandomPatrolFlockingFiringAIFactory__sinit THEN RETURN END;
    RandomPatrolFlockingFiringAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RandomPatrolFlockingFiringAIFactory__clinit;
PROCEDURE RandomPatrolFlockingFiringAIFactory__initFields*(this: RandomPatrolFlockingFiringAIFactory);
BEGIN
END RandomPatrolFlockingFiringAIFactory__initFields;
PROCEDURE RandomPatrolFlockingFiringAIFactory__init_0__p*(this: RandomPatrolFlockingFiringAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RandomPatrolFlockingFiringAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RandomPatrolFlockingFiringAIFactory__init_0__p;
PROCEDURE RandomPatrolFlockingFiringAIFactory__new_0__p*(): Object;
  VAR this: RandomPatrolFlockingFiringAIFactory;
BEGIN
    RandomPatrolFlockingFiringAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RandomPatrolFlockingFiringAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RandomPatrolFlockingFiringAIFactory__new_0__p;
PROCEDURE (VAR this: RandomPatrolFlockingFiringAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
  VAR
    l_artificialIntelligenceInterface: JObjArray;
BEGIN
        l_artificialIntelligenceInterface := jr_newObjArray(2);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_artificialIntelligenceInterface.a[0] := RandomPatrolAI__new_3__hOOO(l_hashtable, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_artificialIntelligenceInterface.a[1] := TimedFireAI__new_3__hIOO(1800, l_ownerLayerInterface, l_gameInput);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ArrayAI__new_3__hAOOO(l_artificialIntelligenceInterface, l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

