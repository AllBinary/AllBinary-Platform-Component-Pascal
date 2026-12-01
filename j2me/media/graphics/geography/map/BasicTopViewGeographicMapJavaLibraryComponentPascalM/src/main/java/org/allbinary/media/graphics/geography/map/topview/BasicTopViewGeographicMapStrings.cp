(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.graphics.geography.map.topview*)

(*jclass BasicTopViewGeographicMapStrings extends Object*)
TYPE
  BasicTopViewGeographicMapStrings* = POINTER TO BasicTopViewGeographicMapStringsDesc;
  BasicTopViewGeographicMapStringsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_DEFAULT*: Object;
    f_OTHER*: Object;
    f_WALL*: Object;
    f_OFF_MAP*: Object;
    f_FLOOR*: Object;
    f_DOOR*: Object;
    f_STAIRS_UP*: Object;
    f_STAIRS_DOWN*: Object;
  END;
VAR
  BasicTopViewGeographicMapStrings__sinit: BOOLEAN;
  BasicTopViewGeographicMapStrings__sv_instance*: Object;
PROCEDURE BasicTopViewGeographicMapStrings__sget_instance*(): Object; BEGIN BasicTopViewGeographicMapStrings__clinit(); RETURN BasicTopViewGeographicMapStrings__sv_instance END BasicTopViewGeographicMapStrings__sget_instance;
PROCEDURE BasicTopViewGeographicMapStrings__sset_instance*(v: Object): Object; BEGIN BasicTopViewGeographicMapStrings__clinit(); BasicTopViewGeographicMapStrings__sv_instance := v; RETURN v END BasicTopViewGeographicMapStrings__sset_instance;
PROCEDURE BasicTopViewGeographicMapStrings__clinit*();
BEGIN
    IF BasicTopViewGeographicMapStrings__sinit THEN RETURN END;
    BasicTopViewGeographicMapStrings__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicTopViewGeographicMapStrings__sv_instance := BasicTopViewGeographicMapStrings__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapStrings__clinit;
PROCEDURE BasicTopViewGeographicMapStrings__initFields*(this: BasicTopViewGeographicMapStrings);
BEGIN
    this.f_DEFAULT := jr_str("Default");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OTHER := jr_str("Other");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WALL := jr_str("Wall");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OFF_MAP := jr_str("OffMap");
    IF jr_exc # NIL THEN RETURN END;
    this.f_FLOOR := jr_str("Floor");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOOR := jr_str("Door");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STAIRS_UP := jr_str("StairsUp");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STAIRS_DOWN := jr_str("StairsDown");
    IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapStrings__initFields;
PROCEDURE BasicTopViewGeographicMapStrings__init_0__p*(this: BasicTopViewGeographicMapStrings);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTopViewGeographicMapStrings__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTopViewGeographicMapStrings__init_0__p;
PROCEDURE BasicTopViewGeographicMapStrings__new_0__p*(): Object;
  VAR this: BasicTopViewGeographicMapStrings;
BEGIN
    BasicTopViewGeographicMapStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTopViewGeographicMapStrings__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTopViewGeographicMapStrings__new_0__p;
PROCEDURE BasicTopViewGeographicMapStrings__s_getInstance_0__p*(): Object;
BEGIN
    BasicTopViewGeographicMapStrings__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicTopViewGeographicMapStrings__sget_instance();
    RETURN NIL;
END BasicTopViewGeographicMapStrings__s_getInstance_0__p;

