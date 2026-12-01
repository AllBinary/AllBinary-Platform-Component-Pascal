(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.layer.geological.resources*)

(*jclass GeologicalResourceInfoHudPaintableSingleton extends Object*)
TYPE
  GeologicalResourceInfoHudPaintableSingleton* = POINTER TO GeologicalResourceInfoHudPaintableSingletonDesc;
  GeologicalResourceInfoHudPaintableSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GeologicalResourceInfoHudPaintableSingleton__sinit: BOOLEAN;
  GeologicalResourceInfoHudPaintableSingleton__sv_instance*: Object;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__sget_instance*(): Object; BEGIN GeologicalResourceInfoHudPaintableSingleton__clinit(); RETURN GeologicalResourceInfoHudPaintableSingleton__sv_instance END GeologicalResourceInfoHudPaintableSingleton__sget_instance;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__sset_instance*(v: Object): Object; BEGIN GeologicalResourceInfoHudPaintableSingleton__clinit(); GeologicalResourceInfoHudPaintableSingleton__sv_instance := v; RETURN v END GeologicalResourceInfoHudPaintableSingleton__sset_instance;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__clinit*();
BEGIN
    IF GeologicalResourceInfoHudPaintableSingleton__sinit THEN RETURN END;
    GeologicalResourceInfoHudPaintableSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GeologicalResourceInfoHudPaintableSingleton__sv_instance := GeologicalResourceInfoHudPaintable__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END GeologicalResourceInfoHudPaintableSingleton__clinit;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__initFields*(this: GeologicalResourceInfoHudPaintableSingleton);
BEGIN
END GeologicalResourceInfoHudPaintableSingleton__initFields;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__init_0__p*(this: GeologicalResourceInfoHudPaintableSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GeologicalResourceInfoHudPaintableSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GeologicalResourceInfoHudPaintableSingleton__init_0__p;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__new_0__p*(): Object;
  VAR this: GeologicalResourceInfoHudPaintableSingleton;
BEGIN
    GeologicalResourceInfoHudPaintableSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GeologicalResourceInfoHudPaintableSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GeologicalResourceInfoHudPaintableSingleton__new_0__p;
PROCEDURE GeologicalResourceInfoHudPaintableSingleton__s_getInstance_0__p*(): Object;
BEGIN
    GeologicalResourceInfoHudPaintableSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN GeologicalResourceInfoHudPaintableSingleton__sget_instance();
    RETURN NIL;
END GeologicalResourceInfoHudPaintableSingleton__s_getInstance_0__p;

