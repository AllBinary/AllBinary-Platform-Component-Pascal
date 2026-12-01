(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.input.media.image.capture*)

(*jclass ProcessingFrameIndexFactory extends Object*)
TYPE
  ProcessingFrameIndexFactory* = POINTER TO ProcessingFrameIndexFactoryDesc;
  ProcessingFrameIndexFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProcessingFrameIndexFactory__sinit: BOOLEAN;
  ProcessingFrameIndexFactory__sv_currentFrame*: LONGINT;
PROCEDURE ProcessingFrameIndexFactory__sget_currentFrame*(): LONGINT; BEGIN ProcessingFrameIndexFactory__clinit(); RETURN ProcessingFrameIndexFactory__sv_currentFrame END ProcessingFrameIndexFactory__sget_currentFrame;
PROCEDURE ProcessingFrameIndexFactory__sset_currentFrame*(v: LONGINT): LONGINT; BEGIN ProcessingFrameIndexFactory__clinit(); ProcessingFrameIndexFactory__sv_currentFrame := v; RETURN v END ProcessingFrameIndexFactory__sset_currentFrame;
PROCEDURE ProcessingFrameIndexFactory__clinit*();
BEGIN
    IF ProcessingFrameIndexFactory__sinit THEN RETURN END;
    ProcessingFrameIndexFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ProcessingFrameIndexFactory__sv_currentFrame := jr_long(0);
END ProcessingFrameIndexFactory__clinit;
PROCEDURE ProcessingFrameIndexFactory__initFields*(this: ProcessingFrameIndexFactory);
BEGIN
END ProcessingFrameIndexFactory__initFields;
PROCEDURE ProcessingFrameIndexFactory__init_0__p*(this: ProcessingFrameIndexFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProcessingFrameIndexFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProcessingFrameIndexFactory__init_0__p;
PROCEDURE ProcessingFrameIndexFactory__new_0__p*(): Object;
  VAR this: ProcessingFrameIndexFactory;
BEGIN
    ProcessingFrameIndexFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProcessingFrameIndexFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProcessingFrameIndexFactory__new_0__p;
PROCEDURE ProcessingFrameIndexFactory__s_next_0__p*(): LONGINT;
BEGIN
    ProcessingFrameIndexFactory__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jr_postincJ(ProcessingFrameIndexFactory__sget_currentFrame());
    RETURN 0;
END ProcessingFrameIndexFactory__s_next_0__p;

