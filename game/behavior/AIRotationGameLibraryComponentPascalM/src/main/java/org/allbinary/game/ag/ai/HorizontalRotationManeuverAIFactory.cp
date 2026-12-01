(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass HorizontalRotationManeuverAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  HorizontalRotationManeuverAIFactory* = POINTER TO HorizontalRotationManeuverAIFactoryDesc;
  HorizontalRotationManeuverAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HorizontalRotationManeuverAIFactory__sinit: BOOLEAN;
PROCEDURE HorizontalRotationManeuverAIFactory__clinit*();
BEGIN
    IF HorizontalRotationManeuverAIFactory__sinit THEN RETURN END;
    HorizontalRotationManeuverAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HorizontalRotationManeuverAIFactory__clinit;
PROCEDURE HorizontalRotationManeuverAIFactory__initFields*(this: HorizontalRotationManeuverAIFactory);
BEGIN
END HorizontalRotationManeuverAIFactory__initFields;
PROCEDURE HorizontalRotationManeuverAIFactory__init_0__p*(this: HorizontalRotationManeuverAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HorizontalRotationManeuverAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HorizontalRotationManeuverAIFactory__init_0__p;
PROCEDURE HorizontalRotationManeuverAIFactory__new_0__p*(): Object;
  VAR this: HorizontalRotationManeuverAIFactory;
BEGIN
    HorizontalRotationManeuverAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HorizontalRotationManeuverAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HorizontalRotationManeuverAIFactory__new_0__p;
PROCEDURE (VAR this: HorizontalRotationManeuverAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN HorizontaRotationManeuverAI__new_2__hOO(l_ownerLayerInterface, l_gameInput);
    RETURN NIL;
END m_getInstance_3__pOOO_rO;

