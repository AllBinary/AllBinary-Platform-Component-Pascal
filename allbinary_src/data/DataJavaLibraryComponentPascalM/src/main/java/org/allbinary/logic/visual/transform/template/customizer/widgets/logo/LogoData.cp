(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.widgets.logo*)

(*jclass LogoData extends Object*)
TYPE
  LogoData* = POINTER TO LogoDataDesc;
  LogoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_IMAGEPATH*: Object;
    f_IMAGEFILENAME*: Object;
    f_IMAGE*: Object;
  END;
VAR
  LogoData__sinit: BOOLEAN;
  LogoData__sv_instance*: Object;
PROCEDURE LogoData__sget_instance*(): Object; BEGIN LogoData__clinit(); RETURN LogoData__sv_instance END LogoData__sget_instance;
PROCEDURE LogoData__sset_instance*(v: Object): Object; BEGIN LogoData__clinit(); LogoData__sv_instance := v; RETURN v END LogoData__sset_instance;
PROCEDURE LogoData__clinit*();
BEGIN
    IF LogoData__sinit THEN RETURN END;
    LogoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    LogoData__sv_instance := LogoData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END LogoData__clinit;
PROCEDURE LogoData__initFields*(this: LogoData);
BEGIN
    this.f_NAME := jr_str("LOGO_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGEPATH := jr_str("LOGO_IMAGE_PATH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGEFILENAME := jr_str("LOGO_IMAGE_FILE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE := jr_str("LOGO_IMAGE");
    IF jr_exc # NIL THEN RETURN END;
END LogoData__initFields;
PROCEDURE LogoData__s_getInstance_0__p*(): Object;
BEGIN
    LogoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN LogoData__sget_instance();
    RETURN NIL;
END LogoData__s_getInstance_0__p;
PROCEDURE LogoData__init_0__p*(this: LogoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    LogoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END LogoData__init_0__p;
PROCEDURE LogoData__new_0__p*(): Object;
  VAR this: LogoData;
BEGIN
    LogoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    LogoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END LogoData__new_0__p;

