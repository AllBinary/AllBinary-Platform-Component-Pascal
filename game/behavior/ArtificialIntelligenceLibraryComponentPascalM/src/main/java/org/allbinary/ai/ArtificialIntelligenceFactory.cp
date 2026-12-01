(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.ai*)

(*jclass ArtificialIntelligenceFactory extends Object implements ArtificialIntelligenceFactoryInterface*)
TYPE
  ArtificialIntelligenceFactory* = POINTER TO ArtificialIntelligenceFactoryDesc;
  ArtificialIntelligenceFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ArtificialIntelligenceFactory__sinit: BOOLEAN;
PROCEDURE ArtificialIntelligenceFactory__clinit*();
BEGIN
    IF ArtificialIntelligenceFactory__sinit THEN RETURN END;
    ArtificialIntelligenceFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceFactory__clinit;
PROCEDURE ArtificialIntelligenceFactory__initFields*(this: ArtificialIntelligenceFactory);
BEGIN
END ArtificialIntelligenceFactory__initFields;
PROCEDURE ArtificialIntelligenceFactory__init_0__p*(this: ArtificialIntelligenceFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ArtificialIntelligenceFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ArtificialIntelligenceFactory__init_0__p;
PROCEDURE ArtificialIntelligenceFactory__new_0__p*(): Object;
  VAR this: ArtificialIntelligenceFactory;
BEGIN
    ArtificialIntelligenceFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ArtificialIntelligenceFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ArtificialIntelligenceFactory__new_0__p;
PROCEDURE (VAR this: ArtificialIntelligenceFactoryDesc) m_getInstance_1__pO_rO*(l_anyType: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getInstance_1__pO_rO;

