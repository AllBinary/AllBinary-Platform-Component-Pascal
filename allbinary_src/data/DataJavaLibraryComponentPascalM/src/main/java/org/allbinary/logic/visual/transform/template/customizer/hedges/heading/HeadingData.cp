(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.hedges.heading*)

(*jclass HeadingData extends Object*)
TYPE
  HeadingData* = POINTER TO HeadingDataDesc;
  HeadingDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  HeadingData__sinit: BOOLEAN;
  HeadingData__sv_NAME*: Object;
PROCEDURE HeadingData__sget_NAME*(): Object; BEGIN HeadingData__clinit(); RETURN HeadingData__sv_NAME END HeadingData__sget_NAME;
PROCEDURE HeadingData__sset_NAME*(v: Object): Object; BEGIN HeadingData__clinit(); HeadingData__sv_NAME := v; RETURN v END HeadingData__sset_NAME;
PROCEDURE HeadingData__clinit*();
BEGIN
    IF HeadingData__sinit THEN RETURN END;
    HeadingData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    HeadingData__sv_NAME := jr_str("HEADER_NAME");
    IF jr_exc # NIL THEN RETURN END;
END HeadingData__clinit;
PROCEDURE HeadingData__initFields*(this: HeadingData);
BEGIN
END HeadingData__initFields;
PROCEDURE HeadingData__init_0__p*(this: HeadingData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HeadingData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HeadingData__init_0__p;
PROCEDURE HeadingData__new_0__p*(): Object;
  VAR this: HeadingData;
BEGIN
    HeadingData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HeadingData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HeadingData__new_0__p;

