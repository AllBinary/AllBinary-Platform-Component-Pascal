(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.media.image.filter*)

(*jclass ImageFileFilter extends FileFilter*)
TYPE
  ImageFileFilter* = POINTER TO ImageFileFilterDesc;
  ImageFileFilterDesc* = EXTENSIBLE RECORD (FileFilterDesc)
  END;
VAR
  ImageFileFilter__sinit: BOOLEAN;
PROCEDURE ImageFileFilter__clinit*();
BEGIN
    IF ImageFileFilter__sinit THEN RETURN END;
    ImageFileFilter__sinit := TRUE;
    FileFilter__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ImageFileFilter__clinit;
PROCEDURE ImageFileFilter__initFields*(this: ImageFileFilter);
BEGIN
END ImageFileFilter__initFields;
PROCEDURE ImageFileFilter__init_0__p*(this: ImageFileFilter);
BEGIN
    FileFilter__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ImageFileFilter__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ImageFileFilter__init_0__p;
PROCEDURE ImageFileFilter__new_0__p*(): Object;
  VAR this: ImageFileFilter;
BEGIN
    ImageFileFilter__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ImageFileFilter__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ImageFileFilter__new_0__p;
PROCEDURE (VAR this: ImageFileFilterDesc) m_accept_1__pO_rZ*(l_f: Object): BOOLEAN, EXTENSIBLE;
  VAR
    l_s: Object;
    l_i: INTEGER;
    l_ext: Object;
BEGIN
        IF jm_isDirectory_0__h__cFile(l_f) THEN
            RETURN TRUE;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_s := jm_getName_0__h__cFile(l_f);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_i := jm_lastIndexOf_1__hC__cString(l_s, 46);
        IF jr_exc # NIL THEN RETURN FALSE END;
        IF ((l_i > 0) & (l_i < (jm_length_0__h__cString(l_s) - 1))) THEN
            l_ext := jm_toLowerCase_0__h__cString(jm_substring_1__hI__cString(l_s, (l_i + 1)));
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (jm_equals_1__hT__cString(l_ext, jr_str("jpg")) OR jm_equals_1__hT__cString(l_ext, jr_str("jpeg"))) THEN
                RETURN TRUE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN FALSE;
    RETURN FALSE;
END m_accept_1__pO_rZ;
PROCEDURE (VAR this: ImageFileFilterDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Accepts .jpg and .jpeg files");
    RETURN NIL;
END m_getDescription_0__p_rT;

