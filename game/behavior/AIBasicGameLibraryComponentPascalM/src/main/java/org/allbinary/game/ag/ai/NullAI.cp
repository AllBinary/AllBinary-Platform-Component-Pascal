(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.ag.ai*)

(*jclass NullAI extends ArtificialIntelligence*)
TYPE
  NullAI* = POINTER TO NullAIDesc;
  NullAIDesc* = EXTENSIBLE RECORD (ArtificialIntelligenceDesc)
  END;
VAR
  NullAI__sinit: BOOLEAN;
PROCEDURE NullAI__clinit*();
BEGIN
    IF NullAI__sinit THEN RETURN END;
    NullAI__sinit := TRUE;
    ArtificialIntelligence__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NullAI__clinit;
PROCEDURE NullAI__initFields*(this: NullAI);
BEGIN
END NullAI__initFields;
PROCEDURE NullAI__init_0__p*(this: NullAI);
BEGIN
    ArtificialIntelligence__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullAI__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullAI__init_0__p;
PROCEDURE NullAI__new_0__p*(): Object;
  VAR this: NullAI;
BEGIN
    NullAI__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullAI__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAI__new_0__p;
PROCEDURE (VAR this: NullAIDesc) m_processAI_1__pO_rV*(l_allBinaryLayerManager: Object), EXTENSIBLE;
BEGIN
END m_processAI_1__pO_rV;

