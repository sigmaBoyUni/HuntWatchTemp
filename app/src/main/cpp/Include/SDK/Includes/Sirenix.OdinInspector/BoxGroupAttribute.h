#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class BoxGroupAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "BoxGroupAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowLabel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowLabel(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CenterLabel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CenterLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_CenterLabel(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CenterLabel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T LabelText() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LabelText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_LabelText(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("LabelText");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CombineValuesWith(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineValuesWith", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			
		};
	}
}
