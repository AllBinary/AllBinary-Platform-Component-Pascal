(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.actions.script.condition*)

(*jclass ColorAtActionScriptConditionData extends Object*)
TYPE
  ColorAtActionScriptConditionData* = POINTER TO ColorAtActionScriptConditionDataDesc;
  ColorAtActionScriptConditionDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ColorAtActionScriptConditionData__sinit: BOOLEAN;
  ColorAtActionScriptConditionData__sv_NAME*: Object;
  ColorAtActionScriptConditionData__sv_LOCATION_X*: Object;
  ColorAtActionScriptConditionData__sv_LOCATION_Y*: Object;
  ColorAtActionScriptConditionData__sv_MIN_RED*: Object;
  ColorAtActionScriptConditionData__sv_MAX_RED*: Object;
  ColorAtActionScriptConditionData__sv_MIN_GREEN*: Object;
  ColorAtActionScriptConditionData__sv_MAX_GREEN*: Object;
  ColorAtActionScriptConditionData__sv_MIN_BLUE*: Object;
  ColorAtActionScriptConditionData__sv_MAX_BLUE*: Object;
PROCEDURE ColorAtActionScriptConditionData__sget_NAME*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_NAME END ColorAtActionScriptConditionData__sget_NAME;
PROCEDURE ColorAtActionScriptConditionData__sset_NAME*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_NAME := v; RETURN v END ColorAtActionScriptConditionData__sset_NAME;
PROCEDURE ColorAtActionScriptConditionData__sget_LOCATION_X*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_LOCATION_X END ColorAtActionScriptConditionData__sget_LOCATION_X;
PROCEDURE ColorAtActionScriptConditionData__sset_LOCATION_X*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_LOCATION_X := v; RETURN v END ColorAtActionScriptConditionData__sset_LOCATION_X;
PROCEDURE ColorAtActionScriptConditionData__sget_LOCATION_Y*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_LOCATION_Y END ColorAtActionScriptConditionData__sget_LOCATION_Y;
PROCEDURE ColorAtActionScriptConditionData__sset_LOCATION_Y*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_LOCATION_Y := v; RETURN v END ColorAtActionScriptConditionData__sset_LOCATION_Y;
PROCEDURE ColorAtActionScriptConditionData__sget_MIN_RED*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_MIN_RED END ColorAtActionScriptConditionData__sget_MIN_RED;
PROCEDURE ColorAtActionScriptConditionData__sset_MIN_RED*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_MIN_RED := v; RETURN v END ColorAtActionScriptConditionData__sset_MIN_RED;
PROCEDURE ColorAtActionScriptConditionData__sget_MAX_RED*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_MAX_RED END ColorAtActionScriptConditionData__sget_MAX_RED;
PROCEDURE ColorAtActionScriptConditionData__sset_MAX_RED*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_MAX_RED := v; RETURN v END ColorAtActionScriptConditionData__sset_MAX_RED;
PROCEDURE ColorAtActionScriptConditionData__sget_MIN_GREEN*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_MIN_GREEN END ColorAtActionScriptConditionData__sget_MIN_GREEN;
PROCEDURE ColorAtActionScriptConditionData__sset_MIN_GREEN*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_MIN_GREEN := v; RETURN v END ColorAtActionScriptConditionData__sset_MIN_GREEN;
PROCEDURE ColorAtActionScriptConditionData__sget_MAX_GREEN*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_MAX_GREEN END ColorAtActionScriptConditionData__sget_MAX_GREEN;
PROCEDURE ColorAtActionScriptConditionData__sset_MAX_GREEN*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_MAX_GREEN := v; RETURN v END ColorAtActionScriptConditionData__sset_MAX_GREEN;
PROCEDURE ColorAtActionScriptConditionData__sget_MIN_BLUE*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_MIN_BLUE END ColorAtActionScriptConditionData__sget_MIN_BLUE;
PROCEDURE ColorAtActionScriptConditionData__sset_MIN_BLUE*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_MIN_BLUE := v; RETURN v END ColorAtActionScriptConditionData__sset_MIN_BLUE;
PROCEDURE ColorAtActionScriptConditionData__sget_MAX_BLUE*(): Object; BEGIN ColorAtActionScriptConditionData__clinit(); RETURN ColorAtActionScriptConditionData__sv_MAX_BLUE END ColorAtActionScriptConditionData__sget_MAX_BLUE;
PROCEDURE ColorAtActionScriptConditionData__sset_MAX_BLUE*(v: Object): Object; BEGIN ColorAtActionScriptConditionData__clinit(); ColorAtActionScriptConditionData__sv_MAX_BLUE := v; RETURN v END ColorAtActionScriptConditionData__sset_MAX_BLUE;
PROCEDURE ColorAtActionScriptConditionData__clinit*();
BEGIN
    IF ColorAtActionScriptConditionData__sinit THEN RETURN END;
    ColorAtActionScriptConditionData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_NAME := jr_str("COLOR_AT_ACTION_CONDITION_NAME");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_LOCATION_X := jr_str("COLOR_AT_ACTION_CONDITION_LOCATION_X");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_LOCATION_Y := jr_str("COLOR_AT_ACTION_CONDITION_LOCATION_Y");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_MIN_RED := jr_str("COLOR_AT_ACTION_CONDITION_MIN_RED");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_MAX_RED := jr_str("COLOR_AT_ACTION_CONDITION_MAX_RED");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_MIN_GREEN := jr_str("COLOR_AT_ACTION_CONDITION_MIN_GREEN");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_MAX_GREEN := jr_str("COLOR_AT_ACTION_CONDITION_MAX_GREEN");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_MIN_BLUE := jr_str("COLOR_AT_ACTION_CONDITION_MIN_BLUE");
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__sv_MAX_BLUE := jr_str("COLOR_AT_ACTION_CONDITION_MAX_BLUE");
    IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptConditionData__clinit;
PROCEDURE ColorAtActionScriptConditionData__initFields*(this: ColorAtActionScriptConditionData);
BEGIN
END ColorAtActionScriptConditionData__initFields;
PROCEDURE ColorAtActionScriptConditionData__init_0__p*(this: ColorAtActionScriptConditionData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ColorAtActionScriptConditionData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ColorAtActionScriptConditionData__init_0__p;
PROCEDURE ColorAtActionScriptConditionData__new_0__p*(): Object;
  VAR this: ColorAtActionScriptConditionData;
BEGIN
    ColorAtActionScriptConditionData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ColorAtActionScriptConditionData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ColorAtActionScriptConditionData__new_0__p;

