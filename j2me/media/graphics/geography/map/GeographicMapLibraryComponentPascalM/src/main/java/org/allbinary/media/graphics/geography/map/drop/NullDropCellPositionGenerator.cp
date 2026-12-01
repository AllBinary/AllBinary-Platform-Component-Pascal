(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.drop*)

(*jclass NullDropCellPositionGenerator extends BaseDropCellPositionGenerator*)
TYPE
  NullDropCellPositionGenerator* = POINTER TO NullDropCellPositionGeneratorDesc;
  NullDropCellPositionGeneratorDesc* = EXTENSIBLE RECORD (BaseDropCellPositionGeneratorDesc)
  END;
VAR
  NullDropCellPositionGenerator__sinit: BOOLEAN;
  NullDropCellPositionGenerator__sv_instance*: Object;
PROCEDURE NullDropCellPositionGenerator__sget_instance*(): Object; BEGIN NullDropCellPositionGenerator__clinit(); RETURN NullDropCellPositionGenerator__sv_instance END NullDropCellPositionGenerator__sget_instance;
PROCEDURE NullDropCellPositionGenerator__sset_instance*(v: Object): Object; BEGIN NullDropCellPositionGenerator__clinit(); NullDropCellPositionGenerator__sv_instance := v; RETURN v END NullDropCellPositionGenerator__sset_instance;
PROCEDURE NullDropCellPositionGenerator__clinit*();
BEGIN
    IF NullDropCellPositionGenerator__sinit THEN RETURN END;
    NullDropCellPositionGenerator__sinit := TRUE;
    BaseDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullDropCellPositionGenerator__sv_instance := NullDropCellPositionGenerator__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullDropCellPositionGenerator__clinit;
PROCEDURE NullDropCellPositionGenerator__initFields*(this: NullDropCellPositionGenerator);
BEGIN
END NullDropCellPositionGenerator__initFields;
PROCEDURE NullDropCellPositionGenerator__init_0__p*(this: NullDropCellPositionGenerator);
BEGIN
    BaseDropCellPositionGenerator__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullDropCellPositionGenerator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullDropCellPositionGenerator__init_0__p;
PROCEDURE NullDropCellPositionGenerator__new_0__p*(): Object;
  VAR this: NullDropCellPositionGenerator;
BEGIN
    NullDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullDropCellPositionGenerator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullDropCellPositionGenerator__new_0__p;
PROCEDURE NullDropCellPositionGenerator__s_getInstance_0__p*(): Object;
BEGIN
    NullDropCellPositionGenerator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN NullDropCellPositionGenerator__sget_instance();
    RETURN NIL;
END NullDropCellPositionGenerator__s_getInstance_0__p;

