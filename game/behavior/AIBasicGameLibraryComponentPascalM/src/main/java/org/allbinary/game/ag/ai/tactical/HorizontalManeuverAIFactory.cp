(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai.tactical*)

(*jclass HorizontalManeuverAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  HorizontalManeuverAIFactory* = POINTER TO HorizontalManeuverAIFactoryDesc;
  HorizontalManeuverAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HorizontalManeuverAIFactory__sinit: BOOLEAN;
PROCEDURE HorizontalManeuverAIFactory__clinit*();
BEGIN
    IF HorizontalManeuverAIFactory__sinit THEN RETURN END;
    HorizontalManeuverAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HorizontalManeuverAIFactory__clinit;
PROCEDURE HorizontalManeuverAIFactory__initFields*(this: HorizontalManeuverAIFactory);
BEGIN
END HorizontalManeuverAIFactory__initFields;
PROCEDURE HorizontalManeuverAIFactory__init_0__p*(this: HorizontalManeuverAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HorizontalManeuverAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HorizontalManeuverAIFactory__init_0__p;
PROCEDURE HorizontalManeuverAIFactory__new_0__p*(): Object;
  VAR this: HorizontalManeuverAIFactory;
BEGIN
    HorizontalManeuverAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontalManeuverAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontalManeuverAIFactory__new_0__p;
PROCEDURE (VAR this: HorizontalManeuverAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HorizontalManeuverAI__new_2__hOO(l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

