(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.includes.globals*)

(*jclass GlobalsData extends Object*)
TYPE
  GlobalsData* = POINTER TO GlobalsDataDesc;
  GlobalsDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  GlobalsData__sinit: BOOLEAN;
  GlobalsData__sv_NAME*: Object;
PROCEDURE GlobalsData__sget_NAME*(): Object; BEGIN GlobalsData__clinit(); RETURN GlobalsData__sv_NAME END GlobalsData__sget_NAME;
PROCEDURE GlobalsData__sset_NAME*(v: Object): Object; BEGIN GlobalsData__clinit(); GlobalsData__sv_NAME := v; RETURN v END GlobalsData__sset_NAME;
PROCEDURE GlobalsData__clinit*();
BEGIN
    IF GlobalsData__sinit THEN RETURN END;
    GlobalsData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    GlobalsData__sv_NAME := jr_str("GLOBALS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END GlobalsData__clinit;
PROCEDURE GlobalsData__initFields*(this: GlobalsData);
BEGIN
END GlobalsData__initFields;
PROCEDURE GlobalsData__init_0__p*(this: GlobalsData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GlobalsData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GlobalsData__init_0__p;
PROCEDURE GlobalsData__new_0__p*(): Object;
  VAR this: GlobalsData;
BEGIN
    GlobalsData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GlobalsData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GlobalsData__new_0__p;

