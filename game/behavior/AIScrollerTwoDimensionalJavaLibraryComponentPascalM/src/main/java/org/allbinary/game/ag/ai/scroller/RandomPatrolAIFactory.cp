(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass RandomPatrolAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  RandomPatrolAIFactory* = POINTER TO RandomPatrolAIFactoryDesc;
  RandomPatrolAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RandomPatrolAIFactory__sinit: BOOLEAN;
PROCEDURE RandomPatrolAIFactory__clinit*();
BEGIN
    IF RandomPatrolAIFactory__sinit THEN RETURN END;
    RandomPatrolAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RandomPatrolAIFactory__clinit;
PROCEDURE RandomPatrolAIFactory__initFields*(this: RandomPatrolAIFactory);
BEGIN
END RandomPatrolAIFactory__initFields;
PROCEDURE RandomPatrolAIFactory__init_0__p*(this: RandomPatrolAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RandomPatrolAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RandomPatrolAIFactory__init_0__p;
PROCEDURE RandomPatrolAIFactory__new_0__p*(): Object;
  VAR this: RandomPatrolAIFactory;
BEGIN
    RandomPatrolAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RandomPatrolAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RandomPatrolAIFactory__new_0__p;
PROCEDURE (VAR this: RandomPatrolAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN RandomPatrolAI__new_3__hOOO(l_hashtable, l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

