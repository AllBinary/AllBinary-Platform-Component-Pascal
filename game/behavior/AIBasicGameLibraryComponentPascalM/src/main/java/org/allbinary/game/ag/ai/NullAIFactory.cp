(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass NullAIFactory extends Object implements ArtificialIntelligenceInterfaceFactoryInterface*)
TYPE
  NullAIFactory* = POINTER TO NullAIFactoryDesc;
  NullAIFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullAIFactory__sinit: BOOLEAN;
  NullAIFactory__sv_NULL_AI*: Object;
PROCEDURE NullAIFactory__sget_NULL_AI*(): Object; BEGIN NullAIFactory__clinit(); RETURN NullAIFactory__sv_NULL_AI END NullAIFactory__sget_NULL_AI;
PROCEDURE NullAIFactory__sset_NULL_AI*(v: Object): Object; BEGIN NullAIFactory__clinit(); NullAIFactory__sv_NULL_AI := v; RETURN v END NullAIFactory__sset_NULL_AI;
PROCEDURE NullAIFactory__clinit*();
BEGIN
    IF NullAIFactory__sinit THEN RETURN END;
    NullAIFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullAIFactory__sv_NULL_AI := NullAI__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullAIFactory__clinit;
PROCEDURE NullAIFactory__initFields*(this: NullAIFactory);
BEGIN
END NullAIFactory__initFields;
PROCEDURE NullAIFactory__init_0__p*(this: NullAIFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullAIFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullAIFactory__init_0__p;
PROCEDURE NullAIFactory__new_0__p*(): Object;
  VAR this: NullAIFactory;
BEGIN
    NullAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullAIFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAIFactory__new_0__p;
PROCEDURE (VAR this: NullAIFactoryDesc) m_getInstance_3__pOOO_rO*(l_hashtable: Object; l_ownerLayerInterface: Object; l_gameInput: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NullAIFactory__sget_NULL_AI();
    RETURN NIL;
END m_getInstance_3__pOOO_rO;
PROCEDURE NullAIFactory__s_getInstance_0__p*(): Object;
BEGIN
    NullAIFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullAIFactory__sget_NULL_AI();
    RETURN NIL;
END NullAIFactory__s_getInstance_0__p;

