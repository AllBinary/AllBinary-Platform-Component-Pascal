(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.audio*)

(*jclass SelectBuildingSound extends CompositeSound*)
TYPE
  SelectBuildingSound* = POINTER TO SelectBuildingSoundDesc;
  SelectBuildingSoundDesc* = EXTENSIBLE RECORD (CompositeSoundDesc)
  END;
VAR
  SelectBuildingSound__sinit: BOOLEAN;
  SelectBuildingSound__sv_soundInterface*: Object;
PROCEDURE SelectBuildingSound__sget_soundInterface*(): Object; BEGIN SelectBuildingSound__clinit(); RETURN SelectBuildingSound__sv_soundInterface END SelectBuildingSound__sget_soundInterface;
PROCEDURE SelectBuildingSound__sset_soundInterface*(v: Object): Object; BEGIN SelectBuildingSound__clinit(); SelectBuildingSound__sv_soundInterface := v; RETURN v END SelectBuildingSound__sset_soundInterface;
PROCEDURE SelectBuildingSound__clinit*();
BEGIN
    IF SelectBuildingSound__sinit THEN RETURN END;
    SelectBuildingSound__sinit := TRUE;
    CompositeSound__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SelectBuildingSound__sv_soundInterface := SelectBuildingSound__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SelectBuildingSound__clinit;
PROCEDURE SelectBuildingSound__initFields*(this: SelectBuildingSound);
BEGIN
END SelectBuildingSound__initFields;
PROCEDURE SelectBuildingSound__init_0__p*(this: SelectBuildingSound);
BEGIN
        CompositeSound__init_1__hT(this, jr_str("resource:/wav/select_building.wav"));
        IF jr_exc # NIL THEN RETURN END;
        SelectBuildingSound__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectBuildingSound__init_0__p;
PROCEDURE SelectBuildingSound__new_0__p*(): Object;
  VAR this: SelectBuildingSound;
BEGIN
    SelectBuildingSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectBuildingSound__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectBuildingSound__new_0__p;
PROCEDURE SelectBuildingSound__s_getInstance_0__p*(): Object;
BEGIN
    SelectBuildingSound__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SelectBuildingSound__sget_soundInterface();
    RETURN NIL;
END SelectBuildingSound__s_getInstance_0__p;

