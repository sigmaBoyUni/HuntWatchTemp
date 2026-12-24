#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class ScriptableSettingsPathAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ScriptableSettingsPathAttribute", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T m_Path() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_m_Path(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_Path");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Path() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Path", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
