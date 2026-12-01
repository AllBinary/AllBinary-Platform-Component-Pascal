(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.threed*)

(*jclass RatioProcessor extends Object*)
TYPE
  RatioProcessor* = POINTER TO RatioProcessorDesc;
  RatioProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RatioProcessor__sinit: BOOLEAN;
PROCEDURE RatioProcessor__clinit*();
BEGIN
    IF RatioProcessor__sinit THEN RETURN END;
    RatioProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END RatioProcessor__clinit;
PROCEDURE RatioProcessor__initFields*(this: RatioProcessor);
BEGIN
END RatioProcessor__initFields;
PROCEDURE RatioProcessor__init_0__p*(this: RatioProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RatioProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RatioProcessor__init_0__p;
PROCEDURE RatioProcessor__new_0__p*(): Object;
  VAR this: RatioProcessor;
BEGIN
    RatioProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RatioProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RatioProcessor__new_0__p;
PROCEDURE (VAR this: RatioProcessorDesc) m_setCustom_3__pIIF_rV*(l_width: INTEGER; l_height: INTEGER; l_ratio: SHORTREAL), EXTENSIBLE;
BEGIN
END m_setCustom_3__pIIF_rV;

