(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map*)

(*jclass PathData extends Object*)
TYPE
  PathData* = POINTER TO PathDataDesc;
  PathDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_OFFSET*: INTEGER;
  END;
VAR
  PathData__sinit: BOOLEAN;
  PathData__sv_instance*: Object;
PROCEDURE PathData__sget_instance*(): Object; BEGIN PathData__clinit(); RETURN PathData__sv_instance END PathData__sget_instance;
PROCEDURE PathData__sset_instance*(v: Object): Object; BEGIN PathData__clinit(); PathData__sv_instance := v; RETURN v END PathData__sset_instance;
PROCEDURE PathData__clinit*();
BEGIN
    IF PathData__sinit THEN RETURN END;
    PathData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PathData__sv_instance := PathData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PathData__clinit;
PROCEDURE PathData__initFields*(this: PathData);
BEGIN
    this.f_OFFSET := 400;
END PathData__initFields;
PROCEDURE PathData__init_0__p*(this: PathData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathData__init_0__p;
PROCEDURE PathData__new_0__p*(): Object;
  VAR this: PathData;
BEGIN
    PathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathData__new_0__p;
PROCEDURE PathData__s_getInstance_0__p*(): Object;
BEGIN
    PathData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PathData__sget_instance();
    RETURN NIL;
END PathData__s_getInstance_0__p;

