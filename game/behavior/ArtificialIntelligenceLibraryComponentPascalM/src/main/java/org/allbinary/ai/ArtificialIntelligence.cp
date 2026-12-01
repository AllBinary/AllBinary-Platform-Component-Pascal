(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ai*)

(*jclass ArtificialIntelligence extends Object implements ArtificialIntelligenceInterface*)
TYPE
  ArtificialIntelligence* = POINTER TO ArtificialIntelligenceDesc;
  ArtificialIntelligenceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ArtificialIntelligence__sinit: BOOLEAN;
  ArtificialIntelligence__sv_AI_ID*: INTEGER;
  ArtificialIntelligence__sv_instance*: Object;
PROCEDURE ArtificialIntelligence__sget_AI_ID*(): INTEGER; BEGIN ArtificialIntelligence__clinit(); RETURN ArtificialIntelligence__sv_AI_ID END ArtificialIntelligence__sget_AI_ID;
PROCEDURE ArtificialIntelligence__sset_AI_ID*(v: INTEGER): INTEGER; BEGIN ArtificialIntelligence__clinit(); ArtificialIntelligence__sv_AI_ID := v; RETURN v END ArtificialIntelligence__sset_AI_ID;
PROCEDURE ArtificialIntelligence__sget_instance*(): Object; BEGIN ArtificialIntelligence__clinit(); RETURN ArtificialIntelligence__sv_instance END ArtificialIntelligence__sget_instance;
PROCEDURE ArtificialIntelligence__sset_instance*(v: Object): Object; BEGIN ArtificialIntelligence__clinit(); ArtificialIntelligence__sv_instance := v; RETURN v END ArtificialIntelligence__sset_instance;
PROCEDURE ArtificialIntelligence__clinit*();
BEGIN
    IF ArtificialIntelligence__sinit THEN RETURN END;
    ArtificialIntelligence__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ArtificialIntelligence__sv_AI_ID := 2;
    ArtificialIntelligence__sv_instance := ArtificialIntelligence__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligence__clinit;
PROCEDURE ArtificialIntelligence__initFields*(this: ArtificialIntelligence);
BEGIN
END ArtificialIntelligence__initFields;
PROCEDURE ArtificialIntelligence__s_getInstance_0__p*(): Object;
BEGIN
    ArtificialIntelligence__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ArtificialIntelligence__sget_instance();
    RETURN NIL;
END ArtificialIntelligence__s_getInstance_0__p;
PROCEDURE ArtificialIntelligence__init_0__p*(this: ArtificialIntelligence);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ArtificialIntelligence__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligence__init_0__p;
PROCEDURE ArtificialIntelligence__new_0__p*(): Object;
  VAR this: ArtificialIntelligence;
BEGIN
    ArtificialIntelligence__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArtificialIntelligence__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArtificialIntelligence__new_0__p;
PROCEDURE (VAR this: ArtificialIntelligenceDesc) m_processAI_1__pO_rV*(l_layerManager: Object), EXTENSIBLE;
BEGIN
END m_processAI_1__pO_rV;
PROCEDURE (VAR this: ArtificialIntelligenceDesc) m_getId_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN 1;
    RETURN 0;
END m_getId_0__p_rI;

