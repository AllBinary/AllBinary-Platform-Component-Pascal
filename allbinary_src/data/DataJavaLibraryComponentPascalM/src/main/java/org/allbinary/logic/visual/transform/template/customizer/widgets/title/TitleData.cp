(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer.widgets.title*)

(*jclass TitleData extends Object*)
TYPE
  TitleData* = POINTER TO TitleDataDesc;
  TitleDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_TEXT*: Object;
    f_VIEWNAMEKEY*: Object;
    f_MAXLEN*: INTEGER;
  END;
VAR
  TitleData__sinit: BOOLEAN;
  TitleData__sv_instance*: Object;
PROCEDURE TitleData__sget_instance*(): Object; BEGIN TitleData__clinit(); RETURN TitleData__sv_instance END TitleData__sget_instance;
PROCEDURE TitleData__sset_instance*(v: Object): Object; BEGIN TitleData__clinit(); TitleData__sv_instance := v; RETURN v END TitleData__sset_instance;
PROCEDURE TitleData__clinit*();
BEGIN
    IF TitleData__sinit THEN RETURN END;
    TitleData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TitleData__sv_instance := TitleData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TitleData__clinit;
PROCEDURE TitleData__initFields*(this: TitleData);
BEGIN
    this.f_NAME := jr_str("TITLE_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEXT := jr_str("TITLE_TEXT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_VIEWNAMEKEY := jr_str("Title");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAXLEN := 255;
END TitleData__initFields;
PROCEDURE TitleData__s_getInstance_0__p*(): Object;
BEGIN
    TitleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TitleData__sget_instance();
    RETURN NIL;
END TitleData__s_getInstance_0__p;
PROCEDURE TitleData__init_0__p*(this: TitleData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TitleData__init_0__p;
PROCEDURE TitleData__new_0__p*(): Object;
  VAR this: TitleData;
BEGIN
    TitleData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleData__new_0__p;

