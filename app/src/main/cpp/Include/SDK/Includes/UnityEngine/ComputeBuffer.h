#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ComputeBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ComputeBuffer", BNM::Image("UnityEngine.CoreModule.dll"));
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
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose_1(bool disposing) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T InitBuffer(int count, int stride, int type, int usage) {
			static auto __bnm__method__ = (T(*)(int, int, int, int))BNM::GetExternMethod("UnityEngine::ComputeBuffer::InitBuffer");
			return (T)__bnm__method__(count, stride, type, usage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DestroyBuffer(UnityEngine::ComputeBuffer* buf) {
			static auto __bnm__method__ = (T(*)(UnityEngine::ComputeBuffer*))BNM::GetExternMethod("UnityEngine::ComputeBuffer::DestroyBuffer");
			return (T)__bnm__method__(buf);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Release() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetData(BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalSetData(BNM::IL2CPP::Il2CppObject* data, int managedBufferStartIndex, int computeBufferStartIndex, int count, int elemSize) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::ComputeBuffer::InternalSetData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, data, managedBufferStartIndex, computeBufferStartIndex, count, elemSize);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetData(BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InternalGetData(BNM::IL2CPP::Il2CppObject* data, int managedBufferStartIndex, int computeBufferStartIndex, int count, int elemSize) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, int, int, int))BNM::GetExternMethod("UnityEngine::ComputeBuffer::InternalGetData");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, data, managedBufferStartIndex, computeBufferStartIndex, count, elemSize);
		}
		
	};
}
