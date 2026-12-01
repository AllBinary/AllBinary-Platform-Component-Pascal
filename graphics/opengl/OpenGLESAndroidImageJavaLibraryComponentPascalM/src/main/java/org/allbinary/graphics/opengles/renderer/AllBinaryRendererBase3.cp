(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.renderer*)

(*jclass AllBinaryRendererBase3 extends Object*)
TYPE
  AllBinaryRendererBase3* = POINTER TO AllBinaryRendererBase3Desc;
  AllBinaryRendererBase3Desc* = EXTENSIBLE RECORD (ObjectDesc)
    f_list*: Object;
  END;
VAR
  AllBinaryRendererBase3__sinit: BOOLEAN;
PROCEDURE AllBinaryRendererBase3__clinit*();
BEGIN
    IF AllBinaryRendererBase3__sinit THEN RETURN END;
    AllBinaryRendererBase3__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryRendererBase3__clinit;
PROCEDURE AllBinaryRendererBase3__initFields*(this: AllBinaryRendererBase3);
BEGIN
    this.f_list := BasicArrayListD__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryRendererBase3__initFields;
PROCEDURE AllBinaryRendererBase3__init_0__p*(this: AllBinaryRendererBase3);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllBinaryRendererBase3__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllBinaryRendererBase3__init_0__p;
PROCEDURE AllBinaryRendererBase3__new_0__p*(): Object;
  VAR this: AllBinaryRendererBase3;
BEGIN
    AllBinaryRendererBase3__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllBinaryRendererBase3__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllBinaryRendererBase3__new_0__p;
PROCEDURE (VAR this: AllBinaryRendererBase3Desc) m_update_1__pO_rV*(l_gl: Object), EXTENSIBLE;
  VAR
    l_openGLESImage: Object;
BEGIN
        WHILE (jm_size_0__h__cBasicArrayList(this.f_list) > 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_openGLESImage := jcast_OpenGLESImage(jm_removeAt_1__hI__cBasicArrayList(this.f_list, 0));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_openGLESImage # NIL) THEN
                jm_set_1__hO__cOpenGLESImage(l_openGLESImage, l_gl);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_update_1__pO_rV;
PROCEDURE (VAR this: AllBinaryRendererBase3Desc) m_add_1__pO_rV*(l_image: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_list, l_image);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;

