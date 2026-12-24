#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RefCounted : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RefCounted", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> static T m_NextId() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextId");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		static void set_m_NextId(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_NextId");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_RefCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RefCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_RefCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RefCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32 */
		template <typename T = BNM::Types::uint> T m_Id() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Id");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32 */
		void set_m_Id(BNM::Types::uint value) {
			static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("m_Id");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> T $value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: T */
		void set_$value(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_refCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_refCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Acquire() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Acquire", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.UIElements.StyleDataRef`1/RefCounted<T> */
		template <typename T = void* /*GENERICTYPE*/> T Copy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
