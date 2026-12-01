(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.android*)

(*jclass NullAndroidCanvas extends Object*)
TYPE
  NullAndroidCanvas* = POINTER TO NullAndroidCanvasDesc;
  NullAndroidCanvasDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullAndroidCanvas__sinit: BOOLEAN;
  NullAndroidCanvas__sv_NULL_CANVAS*: Object;
  NullAndroidCanvas__sv_NULL_MEDIA_PLAYER*: Object;
PROCEDURE NullAndroidCanvas__sget_NULL_CANVAS*(): Object; BEGIN NullAndroidCanvas__clinit(); RETURN NullAndroidCanvas__sv_NULL_CANVAS END NullAndroidCanvas__sget_NULL_CANVAS;
PROCEDURE NullAndroidCanvas__sset_NULL_CANVAS*(v: Object): Object; BEGIN NullAndroidCanvas__clinit(); NullAndroidCanvas__sv_NULL_CANVAS := v; RETURN v END NullAndroidCanvas__sset_NULL_CANVAS;
PROCEDURE NullAndroidCanvas__sget_NULL_MEDIA_PLAYER*(): Object; BEGIN NullAndroidCanvas__clinit(); RETURN NullAndroidCanvas__sv_NULL_MEDIA_PLAYER END NullAndroidCanvas__sget_NULL_MEDIA_PLAYER;
PROCEDURE NullAndroidCanvas__sset_NULL_MEDIA_PLAYER*(v: Object): Object; BEGIN NullAndroidCanvas__clinit(); NullAndroidCanvas__sv_NULL_MEDIA_PLAYER := v; RETURN v END NullAndroidCanvas__sset_NULL_MEDIA_PLAYER;
PROCEDURE NullAndroidCanvas__clinit*();
BEGIN
    IF NullAndroidCanvas__sinit THEN RETURN END;
    NullAndroidCanvas__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullAndroidCanvas__sv_NULL_CANVAS := Canvas__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
    NullAndroidCanvas__sv_NULL_MEDIA_PLAYER := MediaPlayer__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullAndroidCanvas__clinit;
PROCEDURE NullAndroidCanvas__initFields*(this: NullAndroidCanvas);
BEGIN
END NullAndroidCanvas__initFields;
PROCEDURE NullAndroidCanvas__init_0__p*(this: NullAndroidCanvas);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullAndroidCanvas__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullAndroidCanvas__init_0__p;
PROCEDURE NullAndroidCanvas__new_0__p*(): Object;
  VAR this: NullAndroidCanvas;
BEGIN
    NullAndroidCanvas__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullAndroidCanvas__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullAndroidCanvas__new_0__p;

