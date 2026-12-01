(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.media*)

(*jclass MediaIOUtil extends Object*)
TYPE
  MediaIOUtil* = POINTER TO MediaIOUtilDesc;
  MediaIOUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MediaIOUtil__sinit: BOOLEAN;
  MediaIOUtil__sv_instance*: Object;
PROCEDURE MediaIOUtil__sget_instance*(): Object; BEGIN MediaIOUtil__clinit(); RETURN MediaIOUtil__sv_instance END MediaIOUtil__sget_instance;
PROCEDURE MediaIOUtil__sset_instance*(v: Object): Object; BEGIN MediaIOUtil__clinit(); MediaIOUtil__sv_instance := v; RETURN v END MediaIOUtil__sset_instance;
PROCEDURE MediaIOUtil__clinit*();
BEGIN
    IF MediaIOUtil__sinit THEN RETURN END;
    MediaIOUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MediaIOUtil__sv_instance := MediaIOUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MediaIOUtil__clinit;
PROCEDURE MediaIOUtil__initFields*(this: MediaIOUtil);
BEGIN
END MediaIOUtil__initFields;
PROCEDURE MediaIOUtil__init_0__p*(this: MediaIOUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MediaIOUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MediaIOUtil__init_0__p;
PROCEDURE MediaIOUtil__new_0__p*(): Object;
  VAR this: MediaIOUtil;
BEGIN
    MediaIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MediaIOUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MediaIOUtil__new_0__p;
PROCEDURE MediaIOUtil__s_getInstance_0__p*(): Object;
BEGIN
    MediaIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MediaIOUtil__sget_instance();
    RETURN NIL;
END MediaIOUtil__s_getInstance_0__p;
PROCEDURE (VAR this: MediaIOUtilDesc) m_getReaderFormatNames_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN ImageIO__s_getReaderFormatNames_0__h();
    RETURN NIL;
END m_getReaderFormatNames_0__p_rAT;
PROCEDURE (VAR this: MediaIOUtilDesc) m_getWriterFormatNames_0__p_rAT*(): JObjArray, EXTENSIBLE;
BEGIN
        RETURN ImageIO__s_getWriterFormatNames_0__h();
    RETURN NIL;
END m_getWriterFormatNames_0__p_rAT;

