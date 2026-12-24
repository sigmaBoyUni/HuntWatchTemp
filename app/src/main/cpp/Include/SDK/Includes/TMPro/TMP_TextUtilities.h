#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_TextUtilities

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_TextUtilities", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_rectWorldCorners() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_rectWorldCorners");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3[] */
		static void set_m_rectWorldCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_rectWorldCorners");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_lookupStringL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_lookupStringL");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_lookupStringL(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_lookupStringL");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_lookupStringU() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_lookupStringU");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_lookupStringU(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_lookupStringU");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCursorIndexFromPosition(BNM::IL2CPP::Il2CppObject* textComponent, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorIndexFromPosition", 3);
			return __bnm__method__(textComponent, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetCursorIndexFromPosition_1(BNM::IL2CPP::Il2CppObject* textComponent, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera, int* cursor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCursorIndexFromPosition", 4);
			return __bnm__method__(textComponent, position, camera, cursor);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindNearestLine(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNearestLine", 3);
			return __bnm__method__(text, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindNearestCharacterOnLine(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, int line, BNM::IL2CPP::Il2CppObject* camera, bool visibleOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNearestCharacterOnLine", 5);
			return __bnm__method__(text, position, line, camera, visibleOnly);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsIntersectingRectTransform(BNM::IL2CPP::Il2CppObject* rectTransform, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIntersectingRectTransform", 3);
			return __bnm__method__(rectTransform, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIntersectingCharacter(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera, bool visibleOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIntersectingCharacter", 4);
			return __bnm__method__(text, position, camera, visibleOnly);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindNearestCharacter(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera, bool visibleOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNearestCharacter", 4);
			return __bnm__method__(text, position, camera, visibleOnly);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIntersectingWord(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIntersectingWord", 3);
			return __bnm__method__(text, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindNearestWord(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNearestWord", 3);
			return __bnm__method__(text, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIntersectingLine(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIntersectingLine", 3);
			return __bnm__method__(text, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindIntersectingLink(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindIntersectingLink", 3);
			return __bnm__method__(text, position, camera);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindNearestLink(BNM::IL2CPP::Il2CppObject* text, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindNearestLink", 3);
			return __bnm__method__(text, position, camera);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PointIntersectRectangle(BNM::Structures::Unity::Vector3 m, BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 c, BNM::Structures::Unity::Vector3 d) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PointIntersectRectangle", 5);
			return __bnm__method__(m, a, b, c, d);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ScreenPointToWorldPointInRectangle(BNM::IL2CPP::Il2CppObject* transform, BNM::Structures::Unity::Vector2 screenPoint, BNM::IL2CPP::Il2CppObject* cam, BNM::IL2CPP::Il2CppObject** worldPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScreenPointToWorldPointInRectangle", 4);
			return __bnm__method__(transform, screenPoint, cam, worldPoint);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IntersectLinePlane(BNM::IL2CPP::Il2CppObject* line, BNM::Structures::Unity::Vector3 point, BNM::Structures::Unity::Vector3 normal, BNM::IL2CPP::Il2CppObject** intersectingPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IntersectLinePlane", 4);
			return __bnm__method__(line, point, normal, intersectingPoint);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T DistanceToLine(BNM::Structures::Unity::Vector3 a, BNM::Structures::Unity::Vector3 b, BNM::Structures::Unity::Vector3 point) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DistanceToLine", 3);
			return __bnm__method__(a, b, point);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToLowerFast(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToLowerFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T ToUpperFast(char c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T ToUpperASCIIFast(BNM::Types::uint c) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToUpperASCIIFast", 1);
			return __bnm__method__(c);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetHashCode(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetSimpleHashCode(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSimpleHashCode", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T GetSimpleHashCodeLowercase(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSimpleHashCodeLowercase", 1);
			return __bnm__method__(s);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T HexToInt(char hex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexToInt", 1);
			return __bnm__method__(hex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T StringHexToInt(BNM::Structures::Mono::String* s) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StringHexToInt", 1);
			return __bnm__method__(s);
		}
		
	};
}
