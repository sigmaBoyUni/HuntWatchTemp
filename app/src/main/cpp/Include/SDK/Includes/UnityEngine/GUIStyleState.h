#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIStyleState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIStyleState", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SourceStyle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SourceStyle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_SourceStyle(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SourceStyle");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Init() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::GUIStyleState::Init");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cleanup() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyleState::Cleanup");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.GUIStyleState */
		template <typename T = UnityEngine::GUIStyleState*> static T GetGUIStyleState(BNM::IL2CPP::Il2CppObject* sourceStyle, BNM::Types::nuint source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGUIStyleState", 2);
			return __bnm__method__(sourceStyle, source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textColor_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::GUIStyleState::set_textColor_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		
	};
}
