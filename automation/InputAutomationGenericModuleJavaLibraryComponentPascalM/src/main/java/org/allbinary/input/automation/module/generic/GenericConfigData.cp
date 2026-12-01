(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.automation.module.generic*)

(*jclass GenericConfigData extends Object*)
TYPE
  GenericConfigData* = POINTER TO GenericConfigDataDesc;
  GenericConfigDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GenericConfigData__sinit: BOOLEAN;
  GenericConfigData__sv_RELATIVE_PATH*: Object;
  GenericConfigData__sv_CONFIG_PATH*: Object;
  GenericConfigData__sv_MODULE_RELATIVE_PATH*: Object;
  GenericConfigData__sv_GAME_MODULE_RELATIVE_PATH*: Object;
  GenericConfigData__sv_MMO_GAME_MODULE_RELATIVE_PATH*: Object;
  GenericConfigData__sv_FREE_MMO_GAME_MODULE_RELATIVE_PATH*: Object;
PROCEDURE GenericConfigData__sget_RELATIVE_PATH*(): Object; BEGIN GenericConfigData__clinit(); RETURN GenericConfigData__sv_RELATIVE_PATH END GenericConfigData__sget_RELATIVE_PATH;
PROCEDURE GenericConfigData__sset_RELATIVE_PATH*(v: Object): Object; BEGIN GenericConfigData__clinit(); GenericConfigData__sv_RELATIVE_PATH := v; RETURN v END GenericConfigData__sset_RELATIVE_PATH;
PROCEDURE GenericConfigData__sget_CONFIG_PATH*(): Object; BEGIN GenericConfigData__clinit(); RETURN GenericConfigData__sv_CONFIG_PATH END GenericConfigData__sget_CONFIG_PATH;
PROCEDURE GenericConfigData__sset_CONFIG_PATH*(v: Object): Object; BEGIN GenericConfigData__clinit(); GenericConfigData__sv_CONFIG_PATH := v; RETURN v END GenericConfigData__sset_CONFIG_PATH;
PROCEDURE GenericConfigData__sget_MODULE_RELATIVE_PATH*(): Object; BEGIN GenericConfigData__clinit(); RETURN GenericConfigData__sv_MODULE_RELATIVE_PATH END GenericConfigData__sget_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sset_MODULE_RELATIVE_PATH*(v: Object): Object; BEGIN GenericConfigData__clinit(); GenericConfigData__sv_MODULE_RELATIVE_PATH := v; RETURN v END GenericConfigData__sset_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sget_GAME_MODULE_RELATIVE_PATH*(): Object; BEGIN GenericConfigData__clinit(); RETURN GenericConfigData__sv_GAME_MODULE_RELATIVE_PATH END GenericConfigData__sget_GAME_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sset_GAME_MODULE_RELATIVE_PATH*(v: Object): Object; BEGIN GenericConfigData__clinit(); GenericConfigData__sv_GAME_MODULE_RELATIVE_PATH := v; RETURN v END GenericConfigData__sset_GAME_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sget_MMO_GAME_MODULE_RELATIVE_PATH*(): Object; BEGIN GenericConfigData__clinit(); RETURN GenericConfigData__sv_MMO_GAME_MODULE_RELATIVE_PATH END GenericConfigData__sget_MMO_GAME_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sset_MMO_GAME_MODULE_RELATIVE_PATH*(v: Object): Object; BEGIN GenericConfigData__clinit(); GenericConfigData__sv_MMO_GAME_MODULE_RELATIVE_PATH := v; RETURN v END GenericConfigData__sset_MMO_GAME_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sget_FREE_MMO_GAME_MODULE_RELATIVE_PATH*(): Object; BEGIN GenericConfigData__clinit(); RETURN GenericConfigData__sv_FREE_MMO_GAME_MODULE_RELATIVE_PATH END GenericConfigData__sget_FREE_MMO_GAME_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__sset_FREE_MMO_GAME_MODULE_RELATIVE_PATH*(v: Object): Object; BEGIN GenericConfigData__clinit(); GenericConfigData__sv_FREE_MMO_GAME_MODULE_RELATIVE_PATH := v; RETURN v END GenericConfigData__sset_FREE_MMO_GAME_MODULE_RELATIVE_PATH;
PROCEDURE GenericConfigData__clinit*();
BEGIN
    IF GenericConfigData__sinit THEN RETURN END;
    GenericConfigData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__sv_RELATIVE_PATH := jr_str("./");
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__sv_CONFIG_PATH := jr_str("modules/configs/");
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__sv_MODULE_RELATIVE_PATH := jr_concat(jr_concat(GenericConfigData__sget_RELATIVE_PATH(), GenericConfigData__sget_CONFIG_PATH()), jr_str("allbinary/input/automation/module/"));
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__sv_GAME_MODULE_RELATIVE_PATH := jr_concat(GenericConfigData__sget_MODULE_RELATIVE_PATH(), jr_str("game/"));
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__sv_MMO_GAME_MODULE_RELATIVE_PATH := jr_concat(GenericConfigData__sget_GAME_MODULE_RELATIVE_PATH(), jr_str("mmog/"));
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__sv_FREE_MMO_GAME_MODULE_RELATIVE_PATH := jr_str("free/");
    IF jr_exc # NIL THEN RETURN END;
END GenericConfigData__clinit;
PROCEDURE GenericConfigData__initFields*(this: GenericConfigData);
BEGIN
END GenericConfigData__initFields;
PROCEDURE GenericConfigData__init_0__p*(this: GenericConfigData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericConfigData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericConfigData__init_0__p;
PROCEDURE GenericConfigData__new_0__p*(): Object;
  VAR this: GenericConfigData;
BEGIN
    GenericConfigData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericConfigData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericConfigData__new_0__p;

