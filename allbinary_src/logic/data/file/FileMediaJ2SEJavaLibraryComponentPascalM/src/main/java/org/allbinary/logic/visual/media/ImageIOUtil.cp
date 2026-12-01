(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.media*)

(*jclass ImageIOUtil extends Object*)
TYPE
  ImageIOUtil* = POINTER TO ImageIOUtilDesc;
  ImageIOUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ImageIOUtil__sinit: BOOLEAN;
PROCEDURE ImageIOUtil__clinit*();
BEGIN
    IF ImageIOUtil__sinit THEN RETURN END;
    ImageIOUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageIOUtil__clinit;
PROCEDURE ImageIOUtil__initFields*(this: ImageIOUtil);
BEGIN
END ImageIOUtil__initFields;
PROCEDURE ImageIOUtil__init_0__p*(this: ImageIOUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageIOUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageIOUtil__init_0__p;
PROCEDURE ImageIOUtil__new_0__p*(): Object;
  VAR this: ImageIOUtil;
BEGIN
    ImageIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageIOUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageIOUtil__new_0__p;
PROCEDURE ImageIOUtil__s_read_1__pO*(l_file: Object): Object;
BEGIN
    ImageIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ImageIO__s_read_1__hO(AbFileNativeUtil__s_get_1__hO(l_file));
    RETURN NIL;
END ImageIOUtil__s_read_1__pO;
PROCEDURE ImageIOUtil__s_write_3__pOTO*(l_renderedImage: Object; l_name: Object; l_file: Object): BOOLEAN;
BEGIN
    ImageIOUtil__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN ImageIO__s_write_3__hOTO(l_renderedImage, l_name, AbFileNativeUtil__s_get_1__hO(l_file));
    RETURN FALSE;
END ImageIOUtil__s_write_3__pOTO;

