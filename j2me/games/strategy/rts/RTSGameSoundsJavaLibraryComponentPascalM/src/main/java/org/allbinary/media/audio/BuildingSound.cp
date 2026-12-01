(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass BuildingSound extends CompositeSound*)
TYPE
  BuildingSound* = POINTER TO BuildingSoundDesc;
  BuildingSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  BuildingSound__sinit: BOOLEAN;
  BuildingSound__sv_soundInterface*: Object;
PROCEDURE BuildingSound__sget_soundInterface*(): Object; BEGIN BuildingSound__clinit(); RETURN BuildingSound__sv_soundInterface END BuildingSound__sget_soundInterface;
PROCEDURE BuildingSound__sset_soundInterface*(v: Object): Object; BEGIN BuildingSound__clinit(); BuildingSound__sv_soundInterface := v; RETURN v END BuildingSound__sset_soundInterface;
PROCEDURE BuildingSound__clinit*();
BEGIN
    IF BuildingSound__sinit THEN RETURN END;
    BuildingSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BuildingSound__sv_soundInterface := BuildingSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BuildingSound__clinit;
PROCEDURE BuildingSound__initFields*(this: BuildingSound);
BEGIN
END BuildingSound__initFields;
PROCEDURE BuildingSound__init_0__p*(this: BuildingSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/building.wav"));
        IF jr_exc # NIL THEN RETURN END;
        BuildingSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BuildingSound__init_0__p;
PROCEDURE BuildingSound__new_0__p*(): Object;
  VAR this: BuildingSound;
BEGIN
    BuildingSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BuildingSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BuildingSound__new_0__p;
PROCEDURE BuildingSound__s_getInstance_0__p*(): Object;
BEGIN
    BuildingSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BuildingSound__sget_soundInterface();
    RETURN NIL;
END BuildingSound__s_getInstance_0__p;

