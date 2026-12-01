(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.displayable.canvas*)

(*jclass TitleResource extends Object*)
TYPE
  TitleResource* = POINTER TO TitleResourceDesc;
  TitleResourceDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TitleResource__sinit: BOOLEAN;
  TitleResource__sv_RESOURCE_TITLE*: Object;
PROCEDURE TitleResource__sget_RESOURCE_TITLE*(): Object; BEGIN TitleResource__clinit(); RETURN TitleResource__sv_RESOURCE_TITLE END TitleResource__sget_RESOURCE_TITLE;
PROCEDURE TitleResource__sset_RESOURCE_TITLE*(v: Object): Object; BEGIN TitleResource__clinit(); TitleResource__sv_RESOURCE_TITLE := v; RETURN v END TitleResource__sset_RESOURCE_TITLE;
PROCEDURE TitleResource__clinit*();
BEGIN
    IF TitleResource__sinit THEN RETURN END;
    TitleResource__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TitleResource__sv_RESOURCE_TITLE := jr_str("/title_sprite_100_by_100.png");
    IF jr_exc # NIL THEN RETURN END;
END TitleResource__clinit;
PROCEDURE TitleResource__initFields*(this: TitleResource);
BEGIN
END TitleResource__initFields;
PROCEDURE TitleResource__init_0__p*(this: TitleResource);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TitleResource__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TitleResource__init_0__p;
PROCEDURE TitleResource__new_0__p*(): Object;
  VAR this: TitleResource;
BEGIN
    TitleResource__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TitleResource__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TitleResource__new_0__p;

