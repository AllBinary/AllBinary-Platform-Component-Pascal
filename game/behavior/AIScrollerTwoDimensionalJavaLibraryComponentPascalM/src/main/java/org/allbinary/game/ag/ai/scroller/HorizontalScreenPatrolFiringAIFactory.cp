(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.scroller*)

(*jclass HorizontalScreenPatrolFiringAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  HorizontalScreenPatrolFiringAIFactory* = POINTER TO HorizontalScreenPatrolFiringAIFactoryDesc;
  HorizontalScreenPatrolFiringAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HorizontalScreenPatrolFiringAIFactory__sinit: BOOLEAN;
PROCEDURE HorizontalScreenPatrolFiringAIFactory__clinit*();
BEGIN
    IF HorizontalScreenPatrolFiringAIFactory__sinit THEN RETURN END;
    HorizontalScreenPatrolFiringAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HorizontalScreenPatrolFiringAIFactory__clinit;
PROCEDURE HorizontalScreenPatrolFiringAIFactory__initFields*(this: HorizontalScreenPatrolFiringAIFactory);
BEGIN
END HorizontalScreenPatrolFiringAIFactory__initFields;
PROCEDURE HorizontalScreenPatrolFiringAIFactory__init_0__p*(this: HorizontalScreenPatrolFiringAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HorizontalScreenPatrolFiringAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HorizontalScreenPatrolFiringAIFactory__init_0__p;
PROCEDURE HorizontalScreenPatrolFiringAIFactory__new_0__p*(): Object;
  VAR this: HorizontalScreenPatrolFiringAIFactory;
BEGIN
    HorizontalScreenPatrolFiringAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontalScreenPatrolFiringAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontalScreenPatrolFiringAIFactory__new_0__p;
PROCEDURE (VAR this: HorizontalScreenPatrolFiringAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HorizontalScreenPatrolAI__new_3__hOOO(l_hashtable, l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

