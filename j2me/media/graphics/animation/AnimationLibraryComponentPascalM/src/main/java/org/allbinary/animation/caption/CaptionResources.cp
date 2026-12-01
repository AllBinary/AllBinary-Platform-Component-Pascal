(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation.caption*)

(*jclass CaptionResources extends Object*)
TYPE
  CaptionResources* = POINTER TO CaptionResourcesDesc;
  CaptionResourcesDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CaptionResources__sinit: BOOLEAN;
  CaptionResources__sv_RESOURCE*: Object;
PROCEDURE CaptionResources__sget_RESOURCE*(): Object; BEGIN CaptionResources__clinit(); RETURN CaptionResources__sv_RESOURCE END CaptionResources__sget_RESOURCE;
PROCEDURE CaptionResources__sset_RESOURCE*(v: Object): Object; BEGIN CaptionResources__clinit(); CaptionResources__sv_RESOURCE := v; RETURN v END CaptionResources__sset_RESOURCE;
PROCEDURE CaptionResources__clinit*();
BEGIN
    IF CaptionResources__sinit THEN RETURN END;
    CaptionResources__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CaptionResources__sv_RESOURCE := jr_str("/character_message_bubbled_box.png");
    IF jr_exc # NIL THEN RETURN END;
END CaptionResources__clinit;
PROCEDURE CaptionResources__initFields*(this: CaptionResources);
BEGIN
END CaptionResources__initFields;
PROCEDURE CaptionResources__init_0__p*(this: CaptionResources);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CaptionResources__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CaptionResources__init_0__p;
PROCEDURE CaptionResources__new_0__p*(): Object;
  VAR this: CaptionResources;
BEGIN
    CaptionResources__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CaptionResources__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CaptionResources__new_0__p;

