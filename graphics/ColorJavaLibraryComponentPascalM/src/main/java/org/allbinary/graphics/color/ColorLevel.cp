(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass ColorLevel extends Object*)
TYPE
  ColorLevel* = POINTER TO ColorLevelDesc;
  ColorLevelDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ColorLevel__sinit: BOOLEAN;
  ColorLevel__sv_COLOR_MASK*: INTEGER;
  ColorLevel__sv_MIN*: INTEGER;
  ColorLevel__sv_AVG*: INTEGER;
  ColorLevel__sv_LIGHT*: INTEGER;
  ColorLevel__sv_HIGH*: INTEGER;
PROCEDURE ColorLevel__sget_COLOR_MASK*(): INTEGER; BEGIN ColorLevel__clinit(); RETURN ColorLevel__sv_COLOR_MASK END ColorLevel__sget_COLOR_MASK;
PROCEDURE ColorLevel__sset_COLOR_MASK*(v: INTEGER): INTEGER; BEGIN ColorLevel__clinit(); ColorLevel__sv_COLOR_MASK := v; RETURN v END ColorLevel__sset_COLOR_MASK;
PROCEDURE ColorLevel__sget_MIN*(): INTEGER; BEGIN ColorLevel__clinit(); RETURN ColorLevel__sv_MIN END ColorLevel__sget_MIN;
PROCEDURE ColorLevel__sset_MIN*(v: INTEGER): INTEGER; BEGIN ColorLevel__clinit(); ColorLevel__sv_MIN := v; RETURN v END ColorLevel__sset_MIN;
PROCEDURE ColorLevel__sget_AVG*(): INTEGER; BEGIN ColorLevel__clinit(); RETURN ColorLevel__sv_AVG END ColorLevel__sget_AVG;
PROCEDURE ColorLevel__sset_AVG*(v: INTEGER): INTEGER; BEGIN ColorLevel__clinit(); ColorLevel__sv_AVG := v; RETURN v END ColorLevel__sset_AVG;
PROCEDURE ColorLevel__sget_LIGHT*(): INTEGER; BEGIN ColorLevel__clinit(); RETURN ColorLevel__sv_LIGHT END ColorLevel__sget_LIGHT;
PROCEDURE ColorLevel__sset_LIGHT*(v: INTEGER): INTEGER; BEGIN ColorLevel__clinit(); ColorLevel__sv_LIGHT := v; RETURN v END ColorLevel__sset_LIGHT;
PROCEDURE ColorLevel__sget_HIGH*(): INTEGER; BEGIN ColorLevel__clinit(); RETURN ColorLevel__sv_HIGH END ColorLevel__sget_HIGH;
PROCEDURE ColorLevel__sset_HIGH*(v: INTEGER): INTEGER; BEGIN ColorLevel__clinit(); ColorLevel__sv_HIGH := v; RETURN v END ColorLevel__sset_HIGH;
PROCEDURE ColorLevel__clinit*();
BEGIN
    IF ColorLevel__sinit THEN RETURN END;
    ColorLevel__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorLevel__sv_COLOR_MASK := 16777215;
    ColorLevel__sv_MIN := 68;
    ColorLevel__sv_AVG := 119;
    ColorLevel__sv_LIGHT := 170;
    ColorLevel__sv_HIGH := 238;
END ColorLevel__clinit;
PROCEDURE ColorLevel__initFields*(this: ColorLevel);
BEGIN
END ColorLevel__initFields;
PROCEDURE ColorLevel__init_0__p*(this: ColorLevel);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorLevel__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorLevel__init_0__p;
PROCEDURE ColorLevel__new_0__p*(): Object;
  VAR this: ColorLevel;
BEGIN
    ColorLevel__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorLevel__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorLevel__new_0__p;

