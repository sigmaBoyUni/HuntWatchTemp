#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_Sprite : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_Sprite", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T hashCode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_hashCode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hashCode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T unicode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unicode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_unicode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("unicode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T pivot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pivot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set_pivot(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("pivot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Sprite */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T sprite() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sprite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Sprite */
		void set_sprite(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sprite");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
