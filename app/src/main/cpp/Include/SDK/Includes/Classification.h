#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Classification

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Classification", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Floor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Floor");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Floor(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Floor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Ceiling() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ceiling");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Ceiling(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Ceiling");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T WallFace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WallFace");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_WallFace(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WallFace");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Desk() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Desk");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Desk(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Desk");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Couch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Couch");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Couch(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Couch");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DoorFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoorFrame");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DoorFrame(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DoorFrame");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T WindowFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowFrame");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_WindowFrame(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WindowFrame");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Other() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Other");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Other(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Other");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Storage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Storage");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Storage(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Storage");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Bed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Bed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Bed(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Bed");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Screen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Screen");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Screen(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Screen");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Lamp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Lamp");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Lamp(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Lamp");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Plant() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Plant");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Plant(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Plant");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Table(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T WallArt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WallArt");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_WallArt(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("WallArt");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T InvisibleWallFace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvisibleWallFace");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_InvisibleWallFace(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("InvisibleWallFace");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GlobalMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GlobalMesh");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_GlobalMesh(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("GlobalMesh");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T $List$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$List$");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IReadOnlyList`1<System.String> */
		static void set_$List$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$List$");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> static T get_List() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_List", 0);
			return __bnm__method__();
		}
		
	};
}
